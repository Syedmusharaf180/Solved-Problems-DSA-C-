#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int> &v, int target)
{
    int n = v.size();

    for (int i = 0; i < n; i++)
    {
        if (v[i] == target)
        {
            return i;
        }
    }
    return -1;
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

    int ind = linearSearch(v, target);

    if (ind < 0)
    {
        cout << "The target is not found in the vector" << endl;
    }
    else
    {
        cout << "The target is present at the index " << ind << endl;
    }

    return 0;
}

/*
Worst case: T.C: O(n)
Space complexity: O(1)
*/