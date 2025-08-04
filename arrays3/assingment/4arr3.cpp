/*- ​Given an integer array arr, return the number of consecutive sequences(subarrays) with
odd sum.
Input:[1,3,5]
Output:4
Explanation:These sequences are [1],[3],[5] and [1,3,5]

Input:[0,2,4]
Output:0
*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;

int OddSum(vector<int> &arr)
{
    // prefix sum
    for(int i=1;i<arr.size();i++)
    {
        arr[i]+=arr[i-1];
    }

    // [1,4,9]
    int codd=0;
    for(int i=0;i<arr.size();i++)
    {
        for(int j=i;j<arr.size();j++)
        {
            if(arr[j]%2!=0)
            {
                codd++;
            }
        }
    }
    return codd;
}

int main()
{
    int n;
    cin>>n;

    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);

    }

    int res = OddSum(arr);
    cout<<res<<" ";
    return 0;

}