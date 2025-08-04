#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<pair<int, int>> vec = {{3, 1}, {2, 1}, {7, 1}, {5, 2}};

    sort(vec.begin(), vec.end());

    // here by default the pair is sorted based on the first value in ascending order.
    for (auto p : vec)
    {
        cout << p.first << " " << p.second << endl;
    }

    // for example if we want to build our custom logic like if we want to sort based on the second element then in that case comparator comes into picture by custom comparator
    // comparators are boolean functions , which returns true or false based upon some comparisons.

    return 0;
}