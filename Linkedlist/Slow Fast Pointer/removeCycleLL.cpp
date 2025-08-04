/*
Given head of ll, now if the cycle is found in the linked list, remove the  cycle in the ll , point the starting of cycle to null
*/
#include <iostream>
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
        while (temp->next != NULL)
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

void removeCycle(Node *head)
{
    Node *slow = head;
    Node *fast = head;

    do
    {
        slow = slow->next;
        fast = fast->next->next;
    } while (slow != fast);

    // keep slow at the same node, and make fast ptr to point to head and move both with one step in each iteration, then again iterate until their next points to same node (i.e. actural intersection node of ll)
    // after making fast to point head, now both slow and fast will be at equal distance from atucal point of intersection.
    fast = head;
    while (slow->next != fast->next)
    {
        fast = fast->next;
        slow = slow->next;
    }

    cout << fast->next->val << endl;
    // 1->2->(3)->4->5->6->7->8->(3),  since when slow->next == fast->next , then fast will be at 2 and slow at 8,
    // when we make fast->next = NULL , then the ll would be : 1->2->NULL (not a complete LL)
    // But when we make slow->next = NULL, then then ll would be : 1->2->3->4->5->6->7->8->NULL (complete LL)
    // so, make slow->next = NULL

    slow->next = NULL; // 8->next = NULL, which breaks link with 3 and removes cycle in LL.
}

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
    removeCycle(l.head);
    l.display();
    return 0;
}

// T.C: O(n), S.C: O(1)