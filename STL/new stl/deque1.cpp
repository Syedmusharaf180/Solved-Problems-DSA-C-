/*
NOTE: 1. Deque --> Double Ended Queue
      2. Dequeue --> to pop an element from an queue
In STL Deque is internally implemented with help of  dynamic arrays --> because of random acccess is possible in this, where as
in list it is not possible.

Example: d[2] gives a vaild value
         where l[2] doen't return a value
         d--> deque
         l--> list
*/
#include <iostream>
#include <deque>
using namespace std;

int main()
{
    deque<int> d = {1, 2, 3};

    for (auto itr = d.begin(); itr != d.end(); itr++)
    {
        cout << *itr << " ";
    }
    cout << endl;

    deque<int>::iterator it = d.begin();

    for (it = d.begin(); it != d.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    /*
    Operations:
    1. push_back(ele)
    2. push_front(ele)
    3. emplace_back(ele)
    4. emplace_front(ele)
    5. pop_back()
    6. pop_front()

    Functions:
    1. size, 2. erase , 3. clear, 4. begin, 5. end, 6. rbegin, 7. rend, 8. insert, 9. front, 10. back */
    return 0;
}