/*
Find the minimum number of brackets that we need to remove to make the given bracket sequence balanced.
*/

#include <iostream>
#include <stack>
using namespace std;

int minBracesRemoved(string str)
{
    stack<char> st;
    int count = 0;

    for (int i = 0; i < str.size(); i++)
    {
        char ch = str[i];

        if (ch == '(' or ch == '[' or ch == '}')
        {
            st.push(ch);
        }
        else
        {
            // closing brackets
            if (ch == ')' and !st.empty() and st.top() == '(')
            {
                st.pop();
            }
            else if (ch == ']' and !st.empty() and st.top() == '[')
            {
                st.pop();
            }
            else if (ch == '}' and !st.empty() and st.top() == '{')
            {
                st.pop();
            }
            else
            {
                count++;
            }
        }
    }

    return count;
};

int main()
{
    string seq = "(){}[]";
    int n = minBracesRemoved(seq);
    cout << n << endl;
    return 0;
}