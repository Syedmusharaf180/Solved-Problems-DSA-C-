#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int x;
    cout<<"Enter the x:";
    cin>>x;
    vector<int>v;
    for(int i=0;i<5;i++)
    {
        int ele;
        cin>>ele;
        v.push_back(ele);
    }

    int count=0;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]==x)
        {
            count++;
        }
    }

    cout<<count<<endl;
    return 0;
}