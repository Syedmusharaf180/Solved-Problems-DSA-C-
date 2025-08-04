/*Given a vector arr[] sorted in increasing order. Return an array of squares of each
number sorted in increasing order. Where size of vector 1<size<101.
[0,1,2,3]
[0,1,4,9]

[-5,-4,-3,-2,-1]
[1,4,9,16,25]

[-4,-3,-1,0,2,10]
[0,2,4,9,16,100]*/

#include<bits/stdc++.h>
#include<vector>
using namespace std;

vector<int> SquareArr(vector<int> &arr, int n)
{
    int i=0;
    int j=n-1; // two pointers approach
    vector<int> ans(n,0);
    int ind=n-1;
    
    while(i<=j && ind>=0)
    {
        if(abs(arr[i])>abs(ans[j]))
        {
            ans[ind]=arr[i]*arr[i];
            ind--;
            i++;
        }
        else
        {
            ans[ind]=arr[j]*arr[j];
            ind--;
            j--;
        }
    }
    
    return ans;


    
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
    

    vector<int> m=SquareArr(arr,n);
    for(int x: m)
    {
        cout<<x<<" ";
    }
   
    
    return 0;
}