/*
push --> insertAtHead
pop --> removeFromHead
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

class Stack
{
    Node *head;
    int capacity;
    int currSize;

public:
    Stack(int c)
    {
        this->capacity = c;
        this->currSize = 0;
        head = NULL;
    }

    bool isEmpty()
    {
        return this->head == NULL;
    }

    bool isFull()
    {
        return this->currSize == this->capacity; // currSize is obtained , when every time we push an element to stack , we incremented the currSize    }
    }

    void push(int data)
    {

        // this might be a case where the stack might be full and we try to push element into it so it is a case of OverFlow
        if (this->currSize == capacity)
        { // we can insert elements into stack till capacity-1
            cout << "OverFlow" << endl;
            return;
        }

        // equivalent to adding node at the start of linkedlist
        Node *new_node = new Node(data);
        new_node->next = this->head; // pointing the new node to existing head
        this->head = new_node;       // updating the head
        this->currSize++;            // for keeping track of size of stack
    }

    int pop()
    {
        // if we try to remove elements from empty stack then it will lead to "UnderFlow" condition
        if (this->head == NULL)
        {
            // when no node is present in that case head points to NULL
            cout << "UnderFlow\n";
            return INT_MIN;
        }

        // same as removing node from start of linkedlist
        // let's create a node that point the next node of current head
        Node *new_head = this->head->next; // it will point to second node of ll as new_head
        this->head->next = NULL;           // removing the existing head and making the new_head as actual head of ll
        Node *tobeRemoved = this->head;
        int result = tobeRemoved->data;
        delete tobeRemoved;
        this->head = new_head; // new_head is made as actual head of ll
        return result;         // it will return the data value of the node which is removed from the ll.(poped element in stack )just for printing in general don't required.
    }

    int getTop()
    {
        if (this->head == NULL)
        {
            cout << "UnderFlow\n";
            return INT_MIN;
        }
        return this->head->data;
    }

    int size()
    {
        return this->currSize;
    }
};

int main()
{
    Stack st(5);
    st.push(1);
    st.push(2);
    st.push(3);
    cout << st.getTop() << "\n";
    st.push(4);
    st.push(5);
    cout << st.getTop() << "\n";
    st.push(0);

    st.pop();
    st.pop();

    cout << st.getTop() << "\n";
    return 0;
}