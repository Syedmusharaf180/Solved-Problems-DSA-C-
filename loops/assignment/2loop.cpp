#include<iostream>
using namespace std;
int main()
{
    int i,n,r,s;
    for(i=100;i<=500;i++)
    {
        s=0;
        n=i;
        while(n!=0)
        {
            r=n%10;
            n=n/10;
            s=s+(r*r*r);
        }
        if (s==i){
            cout<<i<<endl;
        }
    }
}