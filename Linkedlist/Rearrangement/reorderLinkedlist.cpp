/*
You are given  the head of a singly linkedlist. The list can be represented as:
L0->L1->...->Ln-1->Ln

Reorder the list to be on the following form:
L0->Ln->L1->Ln-1->L2->Ln-2->.....

logic:
1. Finding the middle element
2. Separate the linked list and reverse second half
3. Merging the two halves of the linked list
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
        Node *temp = head;
        while (temp)
        {
            cout << temp->val << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

Node *reorderLinkedlist(Node *&head)
{

    // checking ll contains atleast 3 nodes
    int count = 0;
    Node *t = head;
    while (t)
    {
        count++;
        t = t->next;
    }

    if (count < 3)
    {
        return head;
    }

    // 1. finding middle element
    Node *slow = head;
    Node *fast = head;

    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    // slow is pointing to middle element of ll
    // 2. separate the ll and reverse the second half
    Node *prev = slow;
    Node *curr = slow->next;
    slow->next = NULL;

    while (curr != NULL)
    {
        Node *nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }

    // E.g. 1->2->3->4->5-> 6->NULL
    // now after separation: 1->2->3->4->NULL, 6->5->4-> NULL,  here both have middle element (4) as common in both ll's

    // now "prev" pointer points to first node of reversed ll (i.e. the last node of original unreveresed ll)

    // 3. Merging the two halves of linked list
    Node *ptr1 = head; // linkedlist of first half
    Node *ptr2 = prev; // linkedlist of second half

    /*
       1->2->3->4->NULL,

       6->5->4->NULL

       iteration 1: (prt1=> 1, ptr2=> 6, temp=> 2)
       iteration 2: (prt1=> 6, ptr2=> 2, temp=> 5)
       iteration 3: (prt1=> 2, ptr2=> 5, temp=> 3)
       iteration 4: (prt1=> 5, ptr2=> 3, temp=> 4)
       iteration 5: (prt1=> 3, ptr2=> 4, temp=> 4)
       iteration 6: (prt1=> 4, ptr2=> 4, temp=> NULL)
    */

    while (ptr1 != ptr2)
    {
        Node *temp = ptr1->next;
        ptr1->next = ptr2;
        ptr1 = ptr2;
        ptr2 = temp;
    }

    return head;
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
    l.display();

    l.head = reorderLinkedlist(l.head);
    l.display();
    return 0;
}