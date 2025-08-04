/*Given two vectors arr1[] and arr2[] of size m and n sorted in increasing order . Merge
  the two arrays into a single sorterd array of size m+n*/

#include<iostream>
#include<vector>
using namespace std;

void mergeArrays(vector<int> &arr1, vector<int> &arr2,int m,int n)
{
    int i;
    for(i=0;i<arr1.size();i++);
    
    for(int j=0;j<arr2.size();j++)
    {
        arr1[i]=arr2[j];
        i++;
    }

    for(int i=0;i<m+n;i++)
    {
        cout<<arr1[i]<<" ";
    }
    return;
}

int main()
{
    int m,n;
    cin>>m>>n;
    
    vector<int> arr1,arr2;
    for(int i=0;i<m;i++)
    {
        int ele;
        cin>>ele;
        arr1.push_back(ele);
    }cout<<endl;

    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr2.push_back(ele);
    }

    mergeArrays(arr1,arr2,m,n);
    return 0;
    
}