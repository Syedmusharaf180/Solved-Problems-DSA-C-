#include<iostream>
using namespace std;
int main()
{
    int s=0;
    for(int i=1;i<=5;i++)
    {
        s+=i;
    }
    
    int ans=0,power=1;

    while(s>0)
    {
        int parity= s%2;
        ans+=power*parity;
        power*=10;
        s/=2;
    }
    cout<<ans<<endl;
}