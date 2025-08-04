/*Given a integer array'a', return the prefix sum/ running sum in the same array without creating a new array*/
#include<iostream>
#include<vector>
using namespace std;

void runningSum(vector<int>&v)
{
    for(int i=1;i<v.size();i++)
    {
        v[i]=v[i-1]+v[i];
    }
    return ;
}

int main()
{
    int n;
    cin>>n;

    vector<int>v;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        v.push_back(ele);
    }

    runningSum(v);

    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}

/*int main()
{
    int arr[]={5,4,1,2,3};
    int l=sizeof(arr)/sizeof(arr[0]);
    int i,sum=arr[0];
    for(i=1;i<l;i++)
    {
        sum+=arr[i];
        arr[i]=sum;
    }

    for(i=0;i<l;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}*/

/*
   prefix sum (i+1) = prefix sum(i) + a(i+1)*/