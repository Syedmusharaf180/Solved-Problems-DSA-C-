/*- Given an integer array and two integers L and R. Find the sum of elements between the
index L and index R.
Note: Both L and R inclusive.

[1,2,3,4,5] L=1 R=3
9
2+3+4=9

[1,2,3,4,5] L=2 R=2
3
3*/
#include<iostream>
#include<vector>
using namespace std;

int Sum(vector<int> &arr,int l,int r)
{
    //prefix sum The prefix sum will store the sum till Rth index and if we subtract the sum till L-1th
    //index then we get the sum between L and R.
    for(int i=1;i<arr.size();i++)
    {
        arr[i]+=arr[i-1]; // prefix sum  
        // [1,3,6,10,15], arr[1]=3, arr[3]=10--->  arr[3]-arr[1]= 10-1=9
    }
    int ans= arr[r]-arr[l-1];
    return ans;
}

int main()
{
    int n;
    cout<<"Enter the size:";
    cin>>n;


    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }
    cout<<"Enter L and R value:";
    int l,r;
    cin>>l>>r;

    int res= Sum(arr,l,r);
    cout<<res<<endl;
    return 0;
}
