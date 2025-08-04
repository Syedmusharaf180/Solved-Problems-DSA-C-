#include<iostream>
using namespace std;
int main()
{
    int n,i,j,k;
    cin>>n;

    for(i=n+1;i>1;i--)
    {
        for(j=i;j>2;j--)
        {
            cout<<" ";
        }
        for(k=1;k<=(n-i+1);k++)
        {
            cout<<k;
        }
        for(int m=k;m>=1;m--)
        {
            cout<<m;
        }
        cout<<endl;
        
    }
}