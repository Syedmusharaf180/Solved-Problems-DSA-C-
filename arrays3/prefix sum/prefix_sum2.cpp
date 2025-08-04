/*Check if we can partiion the array into two subarrays with
  equal sum. More formally, check that the prefix sum of a part 
  of the array is equal to the suffix sum of rest of the array*/

  /* Approach-1:
     arr[]={a1,a2,a3,a4,||,a5,a6}
      a1+a2+a3+a4 = a5+a6
      prefix sum (i) == sufix sum(i+1)
      
      Approach-2:
      prefix sum i = sum(a0,a1,......,ai)
      suffix sum i+1 = sum(a(i+1),....,a(n-1))
      
      prefix sum i + suffix sum(i+1) = total sum of array
      so,
        suffix sum(i+1) = total sum - prefix sum i*/

#include<iostream>
#include<vector>

using namespace std;

// 6 2 4 3 1
// toatl_sum=16
// at i=0 prefix_sum=6
// suffix_sum=10
// at i=1 prefix_sum=6+2=8
// suffix_sum=16-8=8
bool checkPrefixSuffixSum(vector<int>&v)
{
    int total_sum=0;
    for(int i=0;i<v.size();i++)
    {
        total_sum+=v[i];
    }

    int prefix_sum=0;
    for(int i=0;i<v.size();i++)
    {
        prefix_sum+=v[i];

        int suffix_sum = total_sum-prefix_sum;

        if(suffix_sum==prefix_sum)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int n;
    cin>>n;

    vector<int>v;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>n;
        v.push_back(ele);
    }

    cout<<checkPrefixSuffixSum(v)<<endl;
}
/* ---My Approach---
int partitionCheck(vector<int>&v)
{
    int prefix=v[0],suffix=0,tsum=0;
    for(int i=0;i<v.size();i++)
    {
        tsum+=v[i];
    }

    for(int i=1;i<v.size();i++)
    {
        prefix+=v[i];
        suffix=tsum-prefix;
        if(prefix==suffix)
        {
            return 1;
        }
        
    }
    return -1;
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

    int r=partitionCheck(v);
    if(r==1)
    {
        cout<<"We can partition the array into two subarrays of equal sum"<<endl;
    }
    else
    {
        cout<<"Not possible"<<endl;
    }
    return 0;
} */