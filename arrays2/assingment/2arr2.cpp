/*Given a vector arr[] sorted in increasing order of n size and an integer x, find if there exists
a pair in the array whose sum is exactly x.
Given: n>0
[-1,0,1,2,3] x=2
Yes
[1,2,3,4] x=9
No*/
#include<iostream>
#include<vector>
using namespace std;

void SumPair(vector<int> &arr, int n,int x)
{
    int i=0,j=n-1;
    while(i<j)
    {
        if(arr[i]+arr[j]==x)
        {
            cout<<"Yes";
            return;
        }
        else if(arr[i]+arr[j]>x)
        {
            j--;
        }
        else{
            i++;
        }
    }
    cout<<"No";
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
    SumPair(arr,n,x);
    return 0;
}