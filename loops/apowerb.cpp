#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int ans=a,i=1;
    do
    {
      ans*=a;
      i++;
    } while (i<b);
    cout<<ans<<endl;
    return 0;
    
}