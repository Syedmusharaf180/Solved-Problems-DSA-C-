#include <iostream>
using namespace std;

class Stack
{
    int capacity;
    int *arr;
    int top;

public:
    Stack(int c)
    {
        this->capacity = c;
        arr = new int[c];
        this->top = -1;
    }

    void push(int data)
    {
        // check wheather stack is full or not (capacity)
        if (this->top == this->capacity - 1)
        {
            cout << "OverFlow\n";
            return;
        }
        this->top++;
        this->arr[this->top] = data;
    }

    int pop()
    {
        if (this->top == -1)
        {
            cout << "UnderFlow\n";
            return INT_MIN;
        }
        // if element is present in the stack then
        this->top--; // moving the top ptr one step back , and whenever any new element is pushed on the stack in that case this previously poped element gets replaced with new element that is beign pushed onto the stack
    }

    int getTop()
    {
        if (this->top == -1)
        {
            cout << "UnderFlow\n";
            return INT_MIN;
        }
        return this->arr[this->top]; // retuns top element in the stack
    }

    bool isEmpty()
    {
        return this->top == -1; // when it this condition becomes true in that case this isEmpty() function returns true and vice versa
    }

    int size()
    {
        return this->top + 1; // since it's zero based indexed so that we are adding 1 while returning.
    }

    bool isFull()
    {
        return this->top == this->capacity - 1;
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
    cout << st.getTop() << endl;
    st.push(6);

    st.pop();
    st.pop();
    cout << st.getTop() << endl;
    return 0;
}

// T.C: of any stack operation here is O(1)