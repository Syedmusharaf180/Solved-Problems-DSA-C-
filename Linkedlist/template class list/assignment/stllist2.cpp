/*
Q2. Given a linked list, print the count of no. of ‘x’ you find in the list. The list contains only lowercase
english letters.
 The first line of input contains n, the number of elements in the linked list.
 The second line of input contains the elements of the linked list.
 INPUT
 5
 a x a b x
 OUTPUT
 2
*/
#include <bits/stdc++.h>
#include <list>
using namespace std;

int count_x(list<char> nums)
{
    int count = 0;
    for (auto itr = nums.begin(); itr != nums.end(); itr++)
    {
        if (*itr == 'x')
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int n;
    cin >> n;

    list<char> nums;

    while (n--)
    {
        char c;
        cin >> c;
        nums.push_back(c);
    }

    int ans = count_x(nums);
    cout << ans << endl;

    return 0;
}