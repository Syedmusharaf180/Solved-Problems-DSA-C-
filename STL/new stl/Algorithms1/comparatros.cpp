// for example if we want to build our custom logic like if we want to sort based on the second element then in that case comparator comes into picture by custom comparator
// comparators are boolean functions , which returns true or false based upon some comparisons.
#include <bits/stdc++.h>
using namespace std;

bool comparator(pair<int, int> p1, pair<int, int> p2)
{
    // sort based on second value in ascending order
    if (p1.second < p2.second)
        return true;
    if (p1.second > p2.second)
        return false;

    // when both second values are same then in that case check first value and sort them in ascending order
    if (p1.first < p2.first)
        return true;
    else
        return false;
}
int main()
{
    vector<pair<int, int>> vec = {{3, 1}, {2, 1}, {7, 1}, {5, 2}};

    sort(vec.begin(), vec.end(), comparator);

    for (auto p : vec)
    {
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}