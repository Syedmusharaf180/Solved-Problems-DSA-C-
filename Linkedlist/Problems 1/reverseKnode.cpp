/*
Given the head of a linked list, reverse the nodes of the list k at a time, and return the modified list.

>> k = 2
>> ip: 1->2->3->4->5->6
>> op: 2->1->4->3->6->5

>> k = 3
>> ip: 1->2->3->4->5->6
>> op: 3->2->1->6->5->4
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

        Node *temp = NULL;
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
        cout << "NULL";
    }
};

Node *reverseKLL(Node *&head, int k)
{
    Node *prevptr = NULL;
    Node *currptr = head;

    int counter = 0; // for counting first k nodes

    while (currptr != NULL && counter < k)
    { // reversing first k nodes
        Node *nextptr = currptr->next;
        currptr->next = prevptr;
        currptr = nextptr;
        counter++;
    }

    // currptr will give us (k+1)th node
    if (currptr != NULL)
    {
        Node *new_head = reverseKLL(currptr, k); // recursive call
        head->next = new_head;
    }

    return prevptr; // prevptr will give the new_head of connected ll.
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

    l.head = reverseKLL(l.head, 2);
    l.display();
    return 0;
}