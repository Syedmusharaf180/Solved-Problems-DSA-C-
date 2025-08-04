// given the head of a doubly linked list, reverse it.
// E.g :  NULL<-1<->2<->3<->4->NULL,  after reversing :  NULL<-4<->3<->2<->1->NULL
#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int data)
    {
        val = data;
        next = NULL;
        prev = NULL;
    }
};

class DoublyLinkedlist
{
public:
    Node *head;
    Node *tail;

    DoublyLinkedlist()
    {
        head = NULL;
        tail = NULL;
    }

    void insert(int data)
    {
        Node *new_node = new Node(data);
        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
            return;
        }

        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
        return;
    }

    void display()
    {
        Node *temp = head;
        while (temp)
        {
            cout << temp->val;
            if (temp->next != NULL)
            {
                cout << "<->";
            }
            temp = temp->next;
        }
        cout << endl;
    }

    void freeMemory()
    {
        Node *temp = head;
        while (temp)
        {
            Node *nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};

void reversedll(Node *&head, Node *&tail)
{
    Node *curr = head;

    while (curr != NULL)
    {
        Node *nextptr = curr->next;
        curr->next = curr->prev;
        curr->prev = nextptr;

        curr = nextptr; // or curr = curr->prev, since the links are getting reverse so, next become prev vice versa.
    }

    // swapping head and tail of dll
    Node *newHead = tail;
    tail = head;
    head = newHead;
};

int main()
{
    DoublyLinkedlist dll;
    dll.insert(1);
    dll.insert(2);
    dll.insert(3);
    dll.insert(4);
    dll.insert(5);
    dll.display();

    reversedll(dll.head, dll.tail);
    dll.display();
    dll.freeMemory(); // Free allocated memory
    return 0;
}