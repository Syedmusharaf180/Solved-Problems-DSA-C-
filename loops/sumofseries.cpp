// 1-2+3-4 ...n
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum,i=1;
    while(i<=n)
    {
        if(n%2==0)
        {
            sum-=i;
            i++;
        }
        else{
            sum+=i;
            i++;
        }
    }
    cout<<"Sum of series is:"<<sum<<endl;
    return 0;
    
}