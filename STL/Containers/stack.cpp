#include<bits/stdc++.h>
using namespace std;

void explainStack() {
    stack<int> st;
    st.push(1); // {1}
    st.push(2); // {2,1}
    st.push(3); // {3,2,1}
    st.push(3); // {3,3,2,1}
    st.emplace(5); // {5,3,3,2,1}


    cout<<st.top(); // prints 5 "** st[2] is invalid" , indexing is not allowed
    // stack has only 3 operations --> push, pop, top
    st.pop(); // st looks like {3,3,2,1}

    cout<<st.top(); // 3
    
    cout<<st.size(); // 4

    cout<<st.empty(); // returns false

    stack<int>st1, st2;
    st1.swap(st2);

    // time of all operations : O(1)
}

int main()
{
    return 0;
}