// Given the head of DLL, delete the nodes whose neighbors have the same value. Traverse the list from right to left.
// E.g: 2<->1<->1<-2<->1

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
            if (temp->next)
            {
                cout << "<->";
            }
            temp = temp->next;
        }
        cout << endl;
    }
};

Node *deleteSameNeighbor(Node *&head, Node *&tail)
{

    // given in question: right to left traversal
    // 2<->1<->1<-2<->1
    // 2<->1<->1<->1
    // 2<->1<->1
    Node *currNode = tail->prev; // second last node;
    while (currNode != head)
    {
        Node *prevNode = currNode->prev;
        Node *nextNode = currNode->next;
        if (prevNode->val == nextNode->val)
        {
            // we should delete the curr node
            prevNode->next = nextNode;
            nextNode->prev = prevNode;
            free(currNode);
        }
        currNode = prevNode;
    }
    return head;
};

int main()
{
    DoublyLinkedlist dll;
    dll.insert(2);
    dll.insert(1);
    dll.insert(1);
    dll.insert(2);
    dll.insert(1);

    dll.display();
    dll.head = deleteSameNeighbor(dll.head, dll.tail);
    dll.display();
    return 0;
}