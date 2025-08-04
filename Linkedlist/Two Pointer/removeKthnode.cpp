/*Given the head of a linked list, remove the kth node from the end of the list and return its head.
Note: It is guaranteed that k<=length of the linkedlist

Eg. k = 3 , list: 1->2->3->4->5
op: 1->2->4->5

>> If the node is at 'kth' position form end then, it will be at 'n-k+1' position form the start of ll.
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

    void insertAtHead(int value)
    {
        Node *new_node = new Node(value);
        new_node->next = head;
        head = new_node;
    }

    void insertAtTail(int value)
    {
        if (head == NULL)
        {
            insertAtHead(value);
        }

        // new node creation
        Node *new_node = new Node(value);

        // iterating to the end of ll
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        // pointing the new node to end node address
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

// assuming k is always less than or (equal) length of linked list
void removekthNodeFromEnd(Node *&head, int k) // here the head is passed by reference coz, here we are changing the ll by deleting the node
{
    Node *ptr1 = head;
    Node *ptr2 = head;

    // moving the second pointer  by k steps
    while (k--)
    {
        ptr2 = ptr2->next;
    }

    // when k is equal to lenght of linked list
    if (ptr2 == NULL)
    {
        // we have to delete head node
        Node *temp = head;
        head = head->next;
        free(temp);
        return;
    }

    // now ptr2 is k steps ahead of ptr1

    // when ptr2 is at null (end of list), prt1 will be at node to be deleted
    while (ptr2->next != NULL) // when ptr2->next == NULL, then ptr1 will be at 'k+1'(prev node to 'k', useful for deletion) form the end and ptr2 will be at last second node
    {
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
    // now ptr1 is pointing to the node before kth node from end
    //  node to be deleted is 'ptr1->next'
    Node *temp = ptr1->next;
    ptr1->next = ptr1->next->next;
    free(temp);
}

int main()
{
    Linkedlist ll;
    ll.insertAtHead(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);
    ll.display();

    removekthNodeFromEnd(ll.head, 5);
    ll.display();
    return 0;
}