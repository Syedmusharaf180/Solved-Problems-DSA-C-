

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

    int pairs=0;
    for(int i=0;i<arr.size();i++)
    {
        for(int j=i+1;j<arr.size();j++)
        {
            if(arr[i]+arr[j]==x)
            {
                pairs++;
            }
        }
    }
    cout<<"No. of pairs ="<<pairs<<endl;
    return 0;
}