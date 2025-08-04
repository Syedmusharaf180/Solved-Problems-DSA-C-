#include <iostream>
#include <list>
using namespace std;

int main()
{
    // list is implemented as doubly linkedlist

    // initialization
    // 1.list<int> l ={1,2,3};
    // 2.list<int> l;

    /*
    Operations in list:
    1. push_back(ele)
    2. push_front(ele)
    3. emplace_back(ele)
    4. emplace_front(ele)
    5. pop_back()
    6. pop_front()
    */

    /* Functions :
    1. size, 2. erase, 3. clear, 4. begin, 5. end, 6. rbegin, 7. rend, 8. insert, 9.front, 10. back
    */

    list<int> l;

    l.push_back(3);
    l.push_front(2);
    l.emplace_back(4);
    l.emplace_front(1);
    l.push_back(5);
    l.push_back(6);

    for (int val : l)
    {
        cout << val << " ";
    }
    cout << endl;

    // Random acess is not possible in list
    // cout<<l[2]<<endl;  it will give an error when we try to access the value at index 2.

    cout << "Size: " << l.size() << endl;

    cout << "front: " << l.front() << endl;
    cout << "Back: " << l.back() << endl;

    // insert(pos_iter,ele_num,ele) --> requires three parameters
    list<int>::iterator it = l.begin();

    // iterator to point to 3rd position
    advance(it, 2); // 'advance' is a iterator utility function that advances an iterator by a specific no. of positions
    l.insert(it, 9);

    auto itr = l.end();
    advance(itr, 1); // iterator itr pointing to 2nd element of the list
    l.insert(itr, 7);

    // printing the alternative element in list
    auto k = l.begin();
    auto n = l.end();

    while (*k < *n)
    {
        cout << *k << " ";
        advance(k, 2);
    }
    cout << endl;

    // iterating using iterator
    for (auto itk = l.begin(); itk != l.end(); itk++)
    {
        cout << *(itk) << " ";
    }
    cout << endl;

    return 0;
}