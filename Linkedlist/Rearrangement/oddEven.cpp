/* (***Not getting output refer GFG solutions)
Given the  head of a singly linkedlist, group all the nodes with odd indices together followed by the nodes with even indices,
and return the reordered list.

E.g. : 1->2->3->4->5->6->null
   op: 1->3->5->2->4->6->null,  (odd indices nodes are at first, followed by even indices nodes)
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
            head = new_node;
            new_node->next = NULL;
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
        Node *itr = head;
        while (itr)
        {
            cout << itr->val << "->";
            itr = itr->next;
        }
        cout << "NULL" << endl;
    }
};

Node *oddEven(Node *&head)
{
    if (!head)
    {
        return head;
    }
    Node *evenhead = head->next;
    Node *oddptr = head;
    Node *evenptr = evenhead;

    while (evenptr && evenptr->next)
    {
        evenptr->next = evenptr->next->next;
        oddptr->next = oddptr->next->next;

        evenptr = evenptr->next;
        oddptr = oddptr->next;
    }
    oddptr->next = evenhead;

    return head;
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
    l.display();
    l.head = oddEven(l.head);
    l.display();
    cout << "end";
    return 0;
}

// T.C: O(n)