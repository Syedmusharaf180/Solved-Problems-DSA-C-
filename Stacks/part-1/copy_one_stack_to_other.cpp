/*
Copy contents of one stack to another in same order.

NOTE: Whenever we transfer data from one stack to other, it gets reversed.
*/
#include <iostream>
#include <stack>
using namespace std;

// using recursion we can copy elements of one stack into other, here call stack in recursion acts as temporary stack for storage.
void copyStackRec(stack<int> &s1, stack<int> &result)
{
    // base case
    if (s1.empty())
    {
        return;
    }

    int curr = s1.top();
    s1.pop();
    copyStackRec(s1, result);
    result.push(curr);
}

/*
call stack:
 [f(st,reslut),curr=4]--> [f(st,result),curr=3]--> [f(st,result),curr=2]--> [f(st,result),curr=1]--> base case [stack s1 becomes empty], it returns
*/

// Iterative approach, a temporary stack is used in this approach to copy the elements from one stack to other in same order.
stack<int> copy_stack(stack<int> &s1)
{
    stack<int> s2;
    while (!s1.empty())
    {
        int val = s1.top();
        s1.pop();
        s2.push(val);
    }

    stack<int> res;

    while (!s2.empty())
    {
        int val = s2.top();
        s2.pop();
        res.push(val);
    }

    return res;
};

int main()
{
    stack<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.push(4);
    // stack<int> result = copy_stack(s1);

    // using recursion
    stack<int> result;
    copyStackRec(s1, result);

    // printing stack
    while (!result.empty())
    {
        int curr = result.top();
        result.pop();
        cout << curr << "\n";
    }

    return 0;
}