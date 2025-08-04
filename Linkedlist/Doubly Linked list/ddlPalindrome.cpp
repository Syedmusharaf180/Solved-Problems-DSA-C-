// Given the head of dll, find if it is a palindrome or not.
// E.g:  1<->2<->3<->2<->1
#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *prev;
    Node *next;

    Node(int data)
    {
        val = data;
        prev = NULL;
        next = NULL;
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
        while (temp != NULL)
        {
            cout << temp->val;
            if (temp->next != NULL)
            {
                cout << "<->";
            }
            temp = temp->next;
        }
    }

    void freeMemory()
    {
        Node *temp = head;
        while (temp)
        {
            Node *nextptr = temp->next;
            delete temp;
            temp = nextptr;
        }
    }
};

bool isPalindrome(Node *head, Node *tail)
{
    // 1. if head->val != tail->val return 0;
    if (head == NULL)
    {
        return 0;
    }

    Node *front = head;
    Node *back = tail;

    // odd nodes: front!=back, even node: front != back->prev
    while (front != back && front != back->prev)
    {
        if (front->val != back->val)
        {
            return 0;
        }
        front = front->next;
        back = back->prev;
    }
    return 1;
};

int main()
{
    DoublyLinkedlist dll;
    dll.insert(1);
    dll.insert(2);
    dll.insert(3);
    dll.insert(3);
    dll.insert(2);
    dll.insert(1);

    dll.display();
    cout << endl;
    cout << isPalindrome(dll.head, dll.tail) << endl;

    return 0;
}