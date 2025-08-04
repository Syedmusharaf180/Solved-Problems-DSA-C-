#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n,x;
    cout<<"Enter the sum:";
    cin>>x;
    cout<<"Enter the no. of elements:";
    cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }

    int triplets=0;
    for(int i=0;i<arr.size();i++)
    {
        for(int j=i+1;j<arr.size();j++)
        {
            for(int k=j+1;k<arr.size();k++)
            {
                if(arr[i]+arr[j]+arr[k]==x)
                {
                    triplets++;
                }
            }
        }
    }
    cout<<"No. of triplets ="<<triplets<<endl;
    return 0;
}