/*
Given the head of two singly linkedlists head A and head B, return the node at which two lists intersect. if the two LL have no intersection at all , return null

Eg. ll1 : 1->2->3->(4)->5   length = 5
    ll2 : 8->6->7->(4)->5   length = 4
    here 3->next == 7->next, ptr1 and ptr2 should be starting at equal distance from the end of lls in order to find intersection point.
    it can be acheived by taking the differene of lengths and moving the larger length prt to that difference

    t.c. : O((n+m)+(n-m)+(m)) = O(2n+m)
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

    void insertAthead(int value)
    {
        Node *new_node = new Node(value);
        new_node->next = head;
        head = new_node;
    }

    void insertAttail(int value)
    {
        if (head == NULL)
        {
            insertAthead(value);
        }
        Node *temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        Node *new_node = new Node(value);
        temp->next = new_node;
    }

    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int getLength(Node *head)
{
    int length = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        length++;
        temp = temp->next;
    }
    return length;
}

Node *moveptr(Node *head, int l)
{
    Node *temp = head;
    while (l--)
    {
        temp = temp->next;
    }
    return temp;
}

Node *getIntersection(Node *head1, Node *head2)
{
    Node *ptr1, *ptr2;
    // step1: calculate lengths of both linked lists
    int l1 = getLength(head1);
    int l2 = getLength(head2);

    // step 2 : find difference k between ll and move longer ll pointer by k stpes
    if (l1 > l2) // ll1 is longer
    {
        ptr1 = moveptr(head1, (l1 - l2));
        ptr2 = head2;
    }
    else
    { // ll2 is longer
        ptr1 = head1;
        ptr2 = moveptr(head2, (l2 - l1));
    }

    // step 3: since both pointers are at equal distance form the end of ll so, compare ptr1 and ptr2 nodes
    while (ptr1)
    {
        if (ptr1 == ptr2)
        {
            return ptr1;
        }
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
    return NULL;
}

int main()
{
    Linkedlist ll1;
    ll1.insertAthead(1);
    ll1.insertAttail(2);
    ll1.insertAttail(3);
    ll1.insertAttail(4);
    ll1.insertAttail(5);
    // 1->2->3->4->5->null
    ll1.display();

    Linkedlist ll2;
    ll2.insertAthead(6);
    ll2.insertAttail(7);
    ll2.head->next->next = ll1.head->next->next->next;
    // 6->7->5->4->5->null
    ll2.display();

    Node *intersection = getIntersection(ll1.head, ll2.head);
    if (intersection)
    {
        cout << intersection->val << endl;
    }
    else
    {
        cout << "-1" << endl;
    }

    return 0;
}
