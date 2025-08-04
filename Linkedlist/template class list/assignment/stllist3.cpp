/*
Q3. Given a linked list which stores only binary values i.e. 1’s and 0’s. Delete all the occurrences of 1 that
appear before a 0.
The first line of input contains n, the number of elements in the linked list.
 The second line of input contains the elements of the linked list.
 INPUT
 7
 1 0 0 1 1 0 1
 OUTPUT
 0 0 1 0 1
*/
#include <bits/stdc++.h>
#include <list>
using namespace std;

void delete_1s(list<int> &nums)
{
    auto prev = nums.begin();
    auto curr = nums.begin();
    // moving curr to one step ahead
    curr++;

    while (curr != nums.end())
    {
        if (*curr == 0 && *prev == 1)
        {
            nums.erase(prev);
        }
        prev = curr;
        curr++;
    }
}

int main()
{
    int n;
    cin >> n;

    list<int> nums;

    while (n--)
    {
        int b;
        cin >> b;
        nums.push_back(b);
    }

    delete_1s(nums);

    for (auto num : nums)
    {
        cout << num << " ";
    }

    return 0;
}