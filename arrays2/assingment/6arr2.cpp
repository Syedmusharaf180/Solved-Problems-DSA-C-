/*- Given a vector array nums, print the count of triplets [nums[i], nums[j], nums[k]] such
that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == x. Where k is an integer
given by the user.
Note: The solution set must not contain duplicate triplets and should not have 3 loops.
Input:
Output:
Explanation:
Input:
Output:
[-1,0,1,2,-1,-4] x=0
2
The two triplets are: -1,0,1 and 1,2,-1
[1,2,3] x=5
0*/

#include<bits/stdc++.h>
#include<vector>
using namespace std;

int triplets(vector<int> &arr, int n, int x)
{
    int count=0;
    for(int i=0;)
}

int main()
{
    int n,x;
    cin>>n;

    cout<<"Enter the Sum:";
    cin>>x;

    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }

    int res= triplets(arr,n,x);
    return 0;
}