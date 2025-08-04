#include <iostream>
#include <list>
using namespace std;

int main()
{
    list<int> l1 = {1, 2, 3, 4};
    // list<int> :: iterator itr;  or
    // auto itr = l1.begin(); // here itr stores the address of first element of list, to obtain it's value we need to do dereferencing(*)
    // cout << *itr << endl;

    // l1.end()  - gives an iterator pointing to the memory location after '4'

    // auto rev_itr = l1.rebegin();
    // cout << *rev_itr << endl;
    // l1.rend() -> iterator pointing to the memory location after 1

    // advance(itr, 2);
    // cout << *itr << endl;

    // Traversal in list
    // using range-based loop
    // for (auto num : l1)
    // {
    //     cout << num << " ";
    // }
    // cout << endl;

    // using iterators
    for (auto itr = l1.begin(); itr != l1.end(); itr++)
    {
        cout << *itr << " ";
    }
    cout << endl;

    // reverse traversal of list
    // for (auto itr = l1.rbegin(); itr != l1.rend(); itr++)
    // {
    //     cout << *itr << " ";
    // }
    // cout << endl;

    // inserting elements
    auto itr = l1.begin();
    // advance(itr, 2);
    // l1.insert(itr, 5);
    // for (auto itr = l1.begin(); itr != l1.end(); itr++)
    // {
    //     cout << *itr << " ";
    // }
    // cout << endl;

    // l1.insert(itr, 3, 5);
    // for (auto itr = l1.begin(); itr != l1.end(); itr++)
    // {
    //     cout << *itr << " ";
    // }
    // cout << endl;

    auto l = l1.begin();
    auto r = l1.begin();
    advance(r, 2); // now r is pointing to 3
    l1.insert(itr, l, r);
    for (auto itr = l1.begin(); itr != l1.end(); itr++)
    {
        cout << *itr << " ";
    }
    cout << endl;

    // { 1 2 1 2 3 4}
    auto s_itr = l1.begin();
    advance(s_itr, 2); // s_itr pointing to 3 rd element

    auto e_itr = l1.begin();
    advance(e_itr, 4); // e_itr pointing to 5th element

    l1.erase(s_itr, e_itr);

    for (auto itr = l1.begin(); itr != l1.end(); itr++)
    {
        cout << *itr << " ";
    }
    cout << endl;

    return 0;
}