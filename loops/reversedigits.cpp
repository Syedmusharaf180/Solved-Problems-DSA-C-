#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int ans;
    while(n>0)
    {
        ans=10*ans+(n%10);
        n/=10;
    }
    cout<<ans<<endl;
    return 0;
}