/*
Given 2 sorted linked lists, merge them into singly linkedlist such that the resulting list is also sorted.

ll1: 1->4->5->NULL
ll2: 2->3->NULL

res: 1->2->3->4->5->NULL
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

Node *mergeSortedLL(Node *&head1, Node *&head2)
{

    // we assume a dummy node as new head for merged ll, we need to return this head, i.e. dummyHeadNode->next (which is the address of first element in merged list )
    //  (-1)->1->2->3->4->5->NULL   , (-1)->next points to 1 i.e. the start of merged ll.

    Node *dummyHeadNode = new Node(-1);

    Node *ptr1 = head1;
    Node *ptr2 = head2;
    Node *ptr3 = dummyHeadNode;

    while (ptr1 && ptr2)
    {
        if (ptr1->val < ptr2->val)
        {
            ptr3->next = ptr1;
            ptr1 = ptr1->next;
        }
        else
        {
            ptr3->next = ptr2;
            ptr2 = ptr2->next;
        }
        ptr3 = ptr3->next;
    }

    // linking remaining element if any of ll ends first
    // since we will link remaining elements so traversal is not required, just point the very next node to next , it wil automatically links with remaning elements of either of lls.
    if (ptr1)
    {
        ptr3->next = ptr1;
    }
    else
    {
        ptr3->next = ptr2;
    }

    return dummyHeadNode->next;
}

int main()
{

    Linkedlist ll1;
    ll1.insert(1);
    ll1.insert(4);
    ll1.insert(5);
    ll1.display();

    Linkedlist ll2;
    ll2.insert(2);
    ll2.insert(3);
    ll2.display();

    Linkedlist ll3;
    ll3.head = mergeSortedLL(ll1.head, ll2.head);
    ll3.display();
    return 0;
}

// T.C : O(m+n), m,n lengths of ll