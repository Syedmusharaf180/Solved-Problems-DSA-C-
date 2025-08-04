#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int prefix[n],suffix[n];
    prefix[0]=INT_MIN,suffix[0]=INT_MAX;
    for(int i=1;i<n;i++)
    {
        prefix[i]=max(prefix[i-1],arr[i-1]);
    }

    for(int i=n-1;i<n;i++)
    {
        suffix[i]=min(suffix[i+1],arr[i+1]);
    }

    for(int i=0;i<n;i++)
    {
        if(prefix[i]<arr[i] && arr[i]<suffix[i])
        {
            return arr[i];
        }
    }
    return -1;
}