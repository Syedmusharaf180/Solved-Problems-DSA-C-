#include<iostream>
#include<vector>
using namespace std;

bool solve(vector<int>&a)
{
    bool ans=true;
    for(int i=1;i<a.size();i++)
    {
        if(a[i]<a[i-1])
        {
            ans=false;
        }
    }
    return ans;
}

int main()
{
    vector<int>a;
    for(int i=0;i<6;i++)
    {
        int ele;
        cin>>ele;
        a.push_back(ele);
    }
    cout<<solve(a)<<endl;
    return 0;
}