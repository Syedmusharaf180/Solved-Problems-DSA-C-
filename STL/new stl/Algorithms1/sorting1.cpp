/*
1.  sort(arr,arr+n) , 'arr+n' points to next element of last (default ascending order)
2.  sort(arr,arr+n, greater<int>())  --> greater<int>() : functor or comparator (we use this in order sort in descending order)
3.  sort(v.begin(),v.end()) --> for vectors
4.  sort(v.begin(),v.end(),greater<int>())
*/
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[5] = {3, 5, 1, 8, 2};

    sort(arr, arr + 5);

    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;
    // descending order
    sort(arr, arr + 5, greater<int>());
    for (int i : arr)
    {
        cout << i << " ";
    }

    return 0;
}