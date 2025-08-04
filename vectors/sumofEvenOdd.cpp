#include<bits/stdc++.h>
using namespace std;

int solve(vector<int>&a)
{
    int sum=0;
    for(int i=0;i<a.size();i++)
    {
        if(i%2==0)
        {
            sum+=a[i];
        }
        else{
            sum-=a[i];
        }
    }
    return sum;

}

int main()
{
    vector<int>a;
    for(int i=0;i<5;i++)
    {
        int ele;
        cin>>ele;
        a.push_back(ele);
    }

    cout<<solve(a)<<endl;
}
