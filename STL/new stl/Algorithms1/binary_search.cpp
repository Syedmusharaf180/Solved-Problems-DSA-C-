/*
binar_search(v.begin(),v.end(),target) --> returns boolean value wheather this target value exist or not
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5};

    cout << binary_search(vec.begin(), vec.end(), 4) << endl;
    cout << binary_search(vec.begin(), vec.end(), 10) << endl;

    return 0;
}