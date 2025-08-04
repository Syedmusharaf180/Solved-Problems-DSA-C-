#include <iostream>
#include <stack>
using namespace std;

int main()
{

    /*
    syntax: stack<type> st;
    Stack Methods: push(), pop(),top(),size(),empty()
    */
    stack<string> names;

    names.push("Rajiv coder");
    names.push("Surya don");
    names.push("Nisar");

    cout << names.top() << endl;

    // accessing element from the stack
    string n = names.top();
    cout << n << endl;

    // size of the stack
    int size = names.size();
    cout << "Size of the stack:" << size << endl;

    // check if stack is empty
    // 1(true) - empty, 0(false) - not empty
    if (names.empty())
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }

    // print and remove elements of stack
    while (!names.empty())
    {
        cout << names.top() << ",";
        names.pop();
    }
    return 0;
}