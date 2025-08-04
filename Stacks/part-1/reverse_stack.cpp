#include <iostream>
#include <stack>
using namespace std;

void reverseStack(stack<int> &st)
{
    stack<int> temp, temp1;

    // pushing elements into temp stack from st stack
    while (!st.empty())
    {
        int curr = st.top();
        st.pop();
        temp.push(curr);
    }

    // pushing elements into temp1 stack from temp stack
    while (!temp.empty())
    {
        int curr = temp.top();
        temp.pop();
        temp1.push(curr);
    }

    // again pushing back elements from temp1 into st in order to obtain the reverse order
    while (!temp1.empty())
    {
        int curr = temp1.top();
        temp1.pop();
        st.push(curr);
    }

    // T.C: O(n), Space: O(n)
};

void insertAtBottom(stack<int> &st, int element)
{
    stack<int> temp;

    while (!st.empty())
    {
        int curr = st.top();
        st.pop();
        temp.push(curr);
    }

    // at this point st becomes empty
    st.push(element);

    // now again pushing back elements from temp to st
    while (!temp.empty())
    {
        int curr = temp.top();
        temp.pop();
        st.push(curr);
    }

    // time: O(n), space: O(n)
}

void reverseStackRec(stack<int> &st)
{
    // base case
    if (st.empty())
    {
        return;
    }

    int curr = st.top();
    st.pop();
    reverseStackRec(st);
    insertAtBottom(st, curr);
}

int main()
{
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    // reverseStack(st);

    reverseStackRec(st);

    while (!st.empty())
    {
        int curr = st.top();
        st.pop();
        cout << curr << endl;
    }
    return 0;
}