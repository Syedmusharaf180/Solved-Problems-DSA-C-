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

void insertAtHead(Node *&head, int val)
{ // here we are manipulating the linkedlist so, pass by reference of head is used
    // create a new node
    Node *new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}

void insertAtTail(Node *&head, int val)
{
    // create a node
    Node *new_node = new Node(val);

    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    // temp has reached last node
    temp->next = new_node;
    // new_node->next = NULL is not needed coz next pointer is already pointing to NULL when created in node initially
}

void insertAtPosition(Node *&head, int val, int pos)
{
    if (pos == 0)
    {
        insertAtHead(head, val);
    }

    Node *temp = head;
    int current_pos = 0;
    Node *new_node = new Node(val);
    while (current_pos != pos - 1)
    {
        temp = temp->next;
        current_pos++;
    }

    // temp is pointing to node at pos-1
    new_node->next = temp->next;
    temp->next = new_node;
}

// Updation at kth position
void updateAtPosition(Node *&head, int k, int val)
{ // int k is position and val is the value need to be updated
    Node *temp = head;
    int curr_pos = 0;

    while (curr_pos != k)
    {
        temp = temp->next;
        curr_pos++;
    }

    // temp will be pointing to kth node
    temp->val = val;
}

void display(Node *head)
{ // not manipulating head so, pass by value
    // using temp pointer for traversal
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main()
{
    Node *head = NULL; // empty LL
    insertAtHead(head, 2);
    display(head);
    insertAtHead(head, 1);
    display(head);
    insertAtTail(head, 3);
    display(head);
    insertAtPosition(head, 4, 1);
    display(head);
    updateAtPosition(head, 2, 5);
    display(head);

    return 0;
}