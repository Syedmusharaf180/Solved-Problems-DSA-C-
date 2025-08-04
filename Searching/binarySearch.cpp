#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> &v, int target)
{
    int n = v.size();
    int l = 0;
    int r = n - 1;
}

int main()
{
    int n;
    cin >> n;

    vector<int> v;

    int m;
    for (int i = 0; i < n; i++)
    {
        cin >> m;
        v.push_back(m);
    }

    int target;
    cin >> target;

    binarySearch(v, target);

    return 0;
}
