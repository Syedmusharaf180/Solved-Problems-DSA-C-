/*
--> Queue implementaion using Linkedlist
> Since queue is FIFO, in LL the head becomes front
> here to dequeue the element, we should remove the head of the linkedlist
> To enqueue the element, we need to add the node at the tail of the linkedlist
* enqueue --> add at tail (tail->next = new_node, tail = tail->next)
* dequeue --> remove from head (temp = head.val, head = head->next, free(temp))
* empty --> head == NULL
* front --> head->val

*/
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int c)
    {
        this->data = c;
        this->next = NULL;
    }
};

class Queue
{
    Node *head;
    Node *tail;
    int size;

public:
    Queue(int c)
    {
        this->head = NULL;
        this->tail = NULL;
        this->size = 0;
    }

    void enqueue(int data)
    {
        Node *newNode = new Node(data);
        if (this->head == NULL)
        {
            // LL is empty
            this->head = this->tail = newNode;
        }
        else
        {
            // LL is not empty
            // add at tail
            this->tail->next = newNode;
            this->tail = newNode;
        }

        this->size++;
    }

    void dequeue()
    {
        // removing at head
        // 1. LL is empty
        if (this->head == NULL)
        {
            return;
        }
        else
        {
            // 2. not empty
            Node *oldHead = this->head;
            Node *newHead = this->head->next;
            this->head = newHead;

            // if there is only single node, then ta
            oldHead->next = NULL;
            delete oldHead;
        }
    }
}