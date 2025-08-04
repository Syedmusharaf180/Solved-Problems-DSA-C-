// Insert an element at the bottom / any index of stack
#include <iostream>
#include <stack>
using namespace std;

void insertAtBottom(stack<int> &s1, int element)
{
    stack<int> result;
    // moving the all elements of s1 into result
    while (not s1.empty())
    {
        int curr = s1.top();
        s1.pop();
        result.push(curr);
    }
    // now s1 becomes empty, inserting the desired element to s1 empty stack
    s1.push(element);

    // now pushing the element from result stack into s1 stack
    while (!result.empty())
    {
        int curr = result.top();
        result.pop();
        s1.push(curr);
    }

    /*
      T.C: O(n), Space: O(n)
    */
}

void insertAtIndex(stack<int> &s1, int element, int index)
{
    // iterative approach
    stack<int> res;

    // considering bottom element as '0' indexed,
    // int place = s1.size();

    // while (index < place)
    // {
    //     int curr = s1.top();
    //     s1.pop();
    //     place--;
    //     res.push(curr);
    // }

    // or
    // int n = s1.size();
    // int count = 0;
    // while(count < n-index){
    //     count++;
    //     int curr = s1.top();
    //     s1.pop();
    //     res.push(curr);
    // }

    // or
    int place = s1.size() - index;
    while (place--)
    {
        int curr = s1.top();
        s1.pop();
        res.push(curr);
    }
    // now we are at the desired index in our stack, now we push the element
    s1.push(element);

    while (!res.empty())
    {
        int curr = res.top();
        res.pop();
        s1.push(curr);
    }
}

void insertIndexRec(stack<int> &s1, int element, int index)
{
    // for recursion no temporary stack is required to store the elments, instead it uses recursion's call stack as temporary stack.
    int n = s1.size();

    // base case
    if (index == n)
    {
        s1.push(element);
        return;
    }

    int curr = s1.top();
    s1.pop();
    insertIndexRec(s1, element, index);
    s1.push(curr);

    // [f(s1,ele,2)] --> [f(s1,ele,2)]
}

void insertBottomRec(stack<int> &s1, int element)
{
    // base case;
    if (s1.empty())
    {
        s1.push(element);
        return;
    }

    int curr = s1.top();
    s1.pop();
    insertBottomRec(s1, element);
    s1.push(curr);
}

int main()
{

    stack<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.push(4);

    cout << "Enter the element to be inserted:" << " ";
    int element;
    cin >> element;

    // insertAtBottom(s1, element);

    // while (!s1.empty())
    // {
    //     int curr = s1.top();
    //     s1.pop();
    //     cout << curr << "\n";
    // }

    // insertBottomRec(s1, element);

    int index;
    cout << "Enter the index where element to be inserted in stack:" << " ";
    cin >> index;

    // insertAtIndex(s1, element, index);

    insertIndexRec(s1, element, index);

    while (!s1.empty())
    {
        int curr = s1.top();
        s1.pop();
        cout << curr << "\n";
    }

    return 0;
}