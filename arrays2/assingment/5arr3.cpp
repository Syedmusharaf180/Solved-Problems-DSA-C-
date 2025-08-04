/*Given a vector arr[] sorted in increasing order of n size and an integer x, find the number
of unique pairs that exist in the array whose absolute sum is exactly x.
[1,2,3,4,6] x=7
2
1,6 and 3,4 sum to 7
[3,1,3,5,3] x=6
2
The unique pairs are 3,3 and 1,5
[2,2,2] x=4
1
The only unique pair is 2,2*/

#include<bits/stdc++.h>
#include<vector>
using namespace std;

int UniquePairs(vector<int> &arr,int n,int x)
{
    int ans=0;
    int i=0, j= n-1;
    while(i<j)
    {
        if(arr[i]+arr[j]==x)
        {
            ans++;
            i++;
            j--;
        }
        else if(arr[i]+arr[j]>x)
        {
            j--; // sum is large so decrease the bigger element, i.e. jth element
        }
        else{
            i++; // sum is small so increase the smaller element, i.e. ith element 
        }
    }
    return ans;
}

int main()
{
    int n,x;
    cin>>n;
    cout<<"Enter absolute sum:";
    cin>>x;

    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }

    int m= UniquePairs(arr,n,x);
    cout<<m<<" ";
    return 0;
}