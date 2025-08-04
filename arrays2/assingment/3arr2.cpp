/*- Given a vector arr[] sorted in increasing order of n size and an integer x, find if there exists
a pair in the array whose absolute difference is exactly x.
Given: n>0
[5,10,15,20,26] x= 10
Yes
[5,6,7,8,9] x=4
Yes
[9,23,45,69,78] x=56
No*/
#include<iostream>
#include<vector>
using namespace std;

void Absdiff(vector<int> &arr,int n, int d)
{
    int i=0,j=1;
    while(i<n && j<n)
    {
        if((arr[j]-arr[i])==(d))
        {
            cout<<"Yes";
            return ;
        }
        else if((arr[j]-arr[i])<(d))
        {
            j++;
        }
        else{
            i++;
        }
    }
    cout<<"No";
}
int main()
{
    int n,d;
    cin>>n;
    cout<<"Enter the difference:";
    cin>>d;

    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }

    Absdiff(arr,n,d);
    return 0;
}