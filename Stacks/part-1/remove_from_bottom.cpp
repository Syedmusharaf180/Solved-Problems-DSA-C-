// Remove from bottom / any index
#include <iostream>
#include <stack>
using namespace std;

void removeFromBottom(stack<int> &s1)
{
    // iterative approach
    stack<int> res;
    int c = 0;
    while (!s1.empty())
    {
        int curr = s1.top();
        s1.pop();
        c++;
        res.push(curr);
    }

    // or pop elements from s1 until only one element is present in s1 stack
    // while(s1.size() != 1){
    //     int curr = s1.top();
    //     s1.pop();
    //     res.push(curr);
    // }

    // // here only 1 element presnet in s1;
    // s1.pop(); // it is poped out and element from res are pushed onto the s1 to obtained desired stack

    // s1 stack is now empty here
    res.pop(); // it removes the bottom most element of s1 stack

    while (!res.empty())
    {
        int curr = res.top();
        res.pop();
        s1.push(curr);
    }
};

void removeBottomRec(stack<int> &s1)
{
    // base case
    if (s1.size() == 1)
    {
        s1.pop();
        return;
    }

    int curr = s1.top();
    s1.pop();
    removeBottomRec(s1);
    s1.push(curr);

    /*
    4
    3
    2
    1

    */
}

void removeFromIndex(stack<int> &s1, int index)
{
    if (index >= s1.size())
    {
        cout << "Index out of range" << endl;
        return;
    }

    stack<int> res;
    int place = (s1.size() - index) - 1;
    // cout << place << endl;

    while (place--)
    {
        int curr = s1.top();
        s1.pop();
        res.push(curr);
    }

    s1.pop(); // removes the element from the given index

    // now after removing the element pushing back the elements from res stack
    while (!res.empty())
    {
        int curr = res.top();
        res.pop();
        s1.push(curr);
    }
};

int main()
{
    stack<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.push(4);

    // removeFromBottom(s1);

    // int index;
    // cout << "Enter the index at which element should be removed:" << " ";
    // cin >> index;

    // removeFromIndex(s1, index);

    removeBottomRec(s1);

    while (!s1.empty())
    {
        int curr = s1.top();
        s1.pop();
        cout << curr << endl;
    }

    return 0;
}