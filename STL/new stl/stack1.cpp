#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> s;

    s.push(1);
    s.push(2);
    s.emplace(3);
    s.emplace(4);

    cout << "Top: " << s.top() << " " << endl;

    stack<int> s2;
    s2.swap(s);

    cout << "s size: " << s.size() << endl;
    cout << "s2 size: " << s2.size() << endl;

    while (!s2.empty())
    {
        cout << s2.top() << " ";
        s2.pop();
        // in stack elements are poped in the reverse order top to bottom
        //  in queue elements are poped from front part and insertd from rear part
    }
    cout << endl;
    return 0;
}