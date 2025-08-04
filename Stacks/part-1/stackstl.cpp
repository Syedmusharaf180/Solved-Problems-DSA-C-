#include <iostream>
#include <stack>
using namespace std;

int main()
{

    stack<int> st; // dynamic memory allocation takes place it utilizes the space provided by RAM to C++.
    // st.pop();      // when we try to pop out elements from an empty stack in that case we get 'segmentation fault' in terminal
    st.push(1);
    st.push(2);
    st.push(3);
    cout << st.top() << endl;
    st.push(4);
    st.push(6);
    cout << st.top() << endl;
    st.pop();
    st.pop();
    cout << st.top() << endl;
    cout << st.empty() << endl;

    return 0;
}

// In general in C++ stack is internally implement using deque (container) by default.
// we can also implement it uisng list, vector