#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int x;
    cout<<"Enter x:";
    cin>>x;
    vector<int>v(6);
    for(int i=0;i<6;i++)
    {
        cin>>v[i];
    }

    int ct=0;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]>x)
        {
            ct++;
        }
    }
    cout<<ct<<endl;
    return 0;


}