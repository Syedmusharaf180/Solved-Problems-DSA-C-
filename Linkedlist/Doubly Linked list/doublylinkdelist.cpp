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

    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << "<->";
            temp = temp->next;
        }
        cout << endl;
    }

    void insertAtStart(int val)
    {
        Node *new_node = new Node(val);
        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
        return;
    }

    void insertAtEnd(int val)
    {
        Node *new_node = new Node(val);

        if (tail == NULL) // checking if dll is empty or not, we can also check head as well. since if there are no nodes then both points to NULL
        {
            head = new_node;
            tail = new_node;

            // or
            // insertAtStart(val);
        }
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
        return;
    }

    void insertAtKthposition(int val, int k)
    {
        // assuming k is less or equal to length of doubly ll.
        int count = 1; // assuming 1 based indexing of dll
        Node *temp = head;
        while (count < (k - 1))
        {
            temp = temp->next;
            count++;
        }

        // here temp will be pointing to node at (k-1)th position

        Node *new_node = new Node(val);
        // first next ptrs
        new_node->next = temp->next;
        temp->next = new_node;
        // then prev ptrs
        new_node->prev = temp;
        new_node->next->prev = new_node; // here the node is temp+1, since in the above step we made temp to point to new_node, so we are using new_node to obtain previously called temp+1 node.
    }

    void deleteAtStart()
    {
        // when no node is present
        if (head == NULL)
        {
            return;
        }

        Node *temp = head;
        head = temp->next;

        // if only single node is present in dll then the head points to NULL, so for this we need to make tail as NULL and free the node
        if (head == NULL) // if dll had only 1 node
        {
            tail = NULL;
        }
        else
        {
            head->prev = NULL;
        }
        free(temp);
        return;
    }

    void deleteAtEnd()
    {
        // when no node is present
        if (head == NULL)
        {
            return;
        }
        Node *temp = tail;
        tail = tail->prev;
        // if only single node is present in dll
        if (tail == NULL)
        {
            head = NULL;
        }
        else
        {
            tail->next = NULL;
        }
        free(temp);
        return;
    }

    void deleteAtKthPosition(int k)
    {
        // assuming k is less than or equal to length of dll
        int count = 1;
        Node *temp = head;
        while (count < k)
        {
            temp = temp->next;
            count++;
        }

        // now temp is pointing to node at kth position
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
        free(temp);
        return;
    }
};

int main()
{
    // Node *new_node = new Node(1);

    // DoublyLinkedlist dll;
    // dll.head = new_node;
    // dll.tail = new_node;
    // cout << dll.head->val << endl;

    DoublyLinkedlist dll;

    dll.insertAtStart(1);
    dll.display();
    dll.insertAtStart(2);
    dll.display();
    dll.insertAtStart(3);
    dll.display();
    dll.insertAtStart(4);
    dll.display();
    dll.insertAtEnd(5);
    dll.display();
    dll.insertAtKthposition(6, 3);
    dll.display();
    // dll.deleteAtStart();
    dll.deleteAtEnd();
    // dll.deleteAtKthPosition(3);
    dll.display();

    return 0;
}