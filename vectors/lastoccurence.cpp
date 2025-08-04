#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int x;
    cout<<"Enter the element x:";
    cin>>x;
    vector<int>v;
    for(int i=0;i<5;i++)
    {
        int ele;+
        cin>>ele;
        v.push_back(ele);
    }

    int ind=-1;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]==x)
        {
            ind=i;
        }
    }

    //or
    int ind1 =-1;
    for(int i=v.size()-1;i>=0;i--)
    {
        if(v[i]==x)
        {
            ind1=i;
            break;
        }
    }
    cout<<ind1<<endl;

    cout<<ind<<endl;

}