// Check wheter a given bracket sequence is balanced or not?
/*
Different types of bracket sequence:
1. ( ) --> paranthesis
2. { } --> curly braces
3. [ ] --> square brackets

balanced sequence e.g. --> (())(), ({[]}),.......
non balanced sequence e.g. --> ({]), {()]},......

NOTE: 'b1,b2,...' are strings
1. b1 + b2 --> balanced i.e. if we concatenate 2 strings which are balanced then resultant will be balanced.
2. (b) or {b} or [b] --> ie. if we wrap a balanced string with a pair of brackets then result is also balanced.
E.g. b = ()(), [b] = [()()]

Here we use stack to push the open braces until there very next close braces is encountered in the string so it can be poped out of the stack.
> after compelete iteration of string, when stack is empty in that case the sequence is balanced,

NOTE: while pushing the opening part of bracket always check whether stack is empty or not, because for a given close bracket, is no element is present in the stack
then automatically we can say that seqence is not balanced one


T.C: O(n), Space: O(n)
*/
#include <iostream>
#include <stack>
using namespace std;

bool isValid(string str)
{
    stack<char> st;
    for (int i = 0; i < str.size(); i++)
    {
        char ch = str[i]; // current char
        if (ch == '(' or ch == '[' or ch == '}')
        {
            // pushing the opening bracket into the stack
            st.push(ch);
        }
        else
        {
            // closing bracket
            if (ch == ')' and !st.empty() and st.top() == '(')
            {
                // incoming char ch should be ')' and stack should have element, it should not be empty and opening bracket of same type must be present on the top of stack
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
                return false; // indicates that the closing bracket doesn't matches the top element present in the stack, which makes sequence unbalanced.
            }
        }
    }

    // if(st.empty()){
    //     return true;
    // }  or

    return st.empty();
}

int main()
{

    string seq = "(())()(())";
    cout << isValid(seq) << endl;
    return 0;
}