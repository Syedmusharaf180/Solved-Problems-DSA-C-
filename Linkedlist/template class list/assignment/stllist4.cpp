/*
 Q4. Given a linked list, rotate the list by k positions to the left.
 The first line of input contains n, the number of elements in the linked list, and k.
 The second line of input contains the elements of the linked list.
 Input
 5 2
 1 10 4 6 4
 Output
 4->6->4->1->10
*/
#include <bits/stdc++.h>
#include <list>
using namespace std;

void rotateBykthLeft(list<int> &nums, int k)
{
    // if k value exceeds the length of ll then
    k = k % (int)nums.size();

    // since ll is rotated by k positions to the left
    // an element from front should be poped out and should be added to the end of list, this way makes the rotataion to the left
    while (k--)
    {
        int val = nums.front();
        nums.pop_front();
        nums.push_back(val);
    }
};

int main()
{
    int n, k;
    cin >> n >> k;

    list<int> nums;

    while (n--)
    {
        int val;
        cin >> val;
        nums.push_back(val);
    }

    rotateBykthLeft(nums, k);

    int arrow = 1;
    for (auto num : nums)
    {
        cout << num;
        if (arrow < (int)nums.size())
        {
            cout << "->";
        }
        arrow++;
    }
    return 0;
}