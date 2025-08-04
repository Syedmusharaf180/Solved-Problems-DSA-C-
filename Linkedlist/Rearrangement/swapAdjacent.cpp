/*
Given a ll, swap every two adjacent nodes and return its head. You may not modify the values in the list's nodes.
Only nodes themselves may be changed.

=> 1->2->[3->4->5->6]  (head=>1, secondnode=> 2)

=> 2->1->4->3->5->6   (secondnode becomes new head)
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

Node *swapAdjacent(Node *&head)
{
    //  base case
    if (head == NULL || head->next == NULL)
    {
        return head;
    }

    // recursive case
    Node *secondNode = head->next;
    head->next = swapAdjacent(secondNode->next);
    secondNode->next = head; // reversing the link between first and second node
    return secondNode;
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

    l.head = swapAdjacent(l.head);
    l.display();
}