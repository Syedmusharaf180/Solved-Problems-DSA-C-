/*
 Q5. Given 2 linked lists of equal length. For each element of the first list, print 1 if the corresponding
element in the second list has the same value. Otherwise print 0.
 The first line of input contains n, the size of the list.
 The second line of input contains the elements of the first list.
 The third line of input contains the elements of the second list.
 INPUT
 5 1 4 2 6 1
 02 3 2 9 10
 OUTPUT
 0 0 1 0 1
*/
#include <bits/stdc++.h>
#include <list>
using namespace std;

vector<bool> areEqual(list<int> &nums1, list<int> &nums2)
{

    auto itr1 = nums1.begin();
    auto itr2 = nums2.begin();

    vector<bool> ans;

    while (itr1 != nums1.end())
    {
        if (*itr1 == *itr2)
        {
            ans.push_back(1);
        }
        else
        {
            ans.push_back(0);
        }

        itr1++;
        itr2++;
    }

    return ans;
}

int main()
{
    int n;
    cin >> n;

    list<int> nums1;
    list<int> nums2;

    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        nums1.push_back(val);
    }

    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        nums2.push_back(val);
    }

    vector<bool> ans = areEqual(nums1, nums2);
    for (auto num : ans)
    {
        cout << num << " ";
    }
    return 0;
}