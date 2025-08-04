/*
 Q1. Given a linked list. Each node contains the value that is either a or b. Your task is to insert a ‘x’ before
every ‘a’ in the list.
 The first line of input contains n, the number of elements in the linked list.
 The second line of input contains the elements of the linked list.
 INPUT
 5
 a b a b a
 OUTPUT
 x a b x a b x a
*/
#include <bits/stdc++.h>
#include <list>
using namespace std;

void add_x(list<char> &nums)
{
    for (auto itr = nums.begin(); itr != nums.end(); itr++)
    {

        if (*itr == 'a')
        {
            nums.insert(itr, 'x');
        }
    }
};

int main()
{

    int n;
    cin >> n;
    list<char> nums;

    while (n--)
    {
        char val;
        cin >> val;
        nums.push_back(val);
    }

    add_x(nums);

    for (auto var : nums)
    {
        cout << var << " ";
    }
    return 0;
}