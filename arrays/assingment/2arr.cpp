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

    int l=arr[0],s=arr[n-1];
    for(int i=0;i<n;i++)
    {
        if (arr[i]>l)
        {
            l=arr[i];
        }

        if(arr[i]<s)
        {
            s=arr[i];
        }
    }
    int sum;
    cout<<l<<endl<<s<<endl;
    sum=l+s;

    cout<<sum<<endl;
    return 0;
}