/*
[Naive Approach] Detect and Remove loop using Hashing - O(n) time and O(n) space.

The idea is to start traversing the ll from head node and while traversing insert each node into the HashSet. Aslo, maintain
a prev pointer which points to the previous node of the current node. If there is a loop present in the ll, there will be a node
which will be already present in the hash set.

If there is a node which is already present  in the Hashset, then update the next pointer of prev to NULL to remove the loop

Else, if there is no node which is already present in the hashset, then there is no loop in ll.
*/
#include <iostream>
#include <unordered_set>
using namespace std;
class Node
{
public:
    int val;
    Node *next;

    Node(int data)
    {
        val = data;
        next = NULL;
    }
};

class Linkedlist
{
public:
    Node *head = NULL;

    void insert(int data)
    {
        Node *new_node = new Node(data);
        if (head == NULL)
        {
            new_node->next = head;
            head = new_node;
            return;
        }

        Node *temp = head;
        while (temp->next)
        {
            temp = temp->next;
        }
        temp->next = new_node;
    }

    void display()
    {
        Node *temp = head;
        while (temp)
        {
            cout << temp->val << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

void detectRemoveCycle(Node *head)
{
    // hashset to hash addresses of the linkedlist nodes
    unordered_set<Node *> st;

    // pointer to prev node of current node
    Node *prev = NULL;

    // since we are using head for traversal
    while (head != NULL) // when null is encountered then there is no cycle in the ll.
    {
        if (st.find(head) == st.end()) // if head is present then find returns an iterator or else it will return st.end()
        {
            // since head is not present in hash set , so we are adding to the set
            st.insert(head);
            // updating the prev node with head (since we move the head to next so, in order to get prev node we are using head before moving it to next)
            prev = head;

            // moving head to next node in ll
            head = head->next;
        }
        else
        {
            // if cycle is present in ll (i.e. we found node value in hash set then we would come in this else block)
            // since head points to starting node of cycle, in order to break the cycle we need to point the previous node of head's next to NULL
            // E.g. : 1->2->(3)->4->5->6->7->8->(3) , head is at last(3), it finds the value 3 in set as well so,
            // st.find(head) returns an iterator which is not equals to st.end(), which makes if(st.find(head)==st.end()) condintion false
            // At this point , prev = 8, head = 3,to break cycle, point prev->next = NULL (i.e. 8->next == NULL)
            prev->next = NULL;
            // since broke the cycle so , we need to come out of loop
            break;
        }
    }
};

int main()
{
    Linkedlist l;
    l.insert(1);
    l.insert(2);
    l.insert(3);
    l.insert(4);
    l.insert(5);
    l.insert(6);
    l.insert(7);
    l.insert(8);
    l.head->next->next->next->next->next->next->next->next = l.head->next->next;
    detectRemoveCycle(l.head);
    l.display();
    return 0;
}