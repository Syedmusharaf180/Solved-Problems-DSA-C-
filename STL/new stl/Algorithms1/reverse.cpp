#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5};

    // complete reverse
    // reverse(vec.begin(), vec.end());

    // for reversing a  particular range of values
    reverse(vec.begin() + 1, vec.begin() + 3);

    for (auto i : vec)
    {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}