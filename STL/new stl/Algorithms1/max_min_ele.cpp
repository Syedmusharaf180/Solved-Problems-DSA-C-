/*
max_element(v.begin(),v.end()) --> returns the iterator that is pointing to the max element in the given range, value can be obtained by using dereference(*) operator.
min_element(v.begin(),v.end()) --> " "" ""  """""""""
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5};

    cout << *(max_element(vec.begin(), vec.end())) << endl;

    cout << *(min_element(vec.begin() + 1, vec.begin() + 3)) << endl;

    return 0;
}

