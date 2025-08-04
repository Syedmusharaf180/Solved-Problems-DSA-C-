#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    cout<<"Enter two binary numbers:";
    cin>>n1;
    cin>>n2;
    
    int p=1,num1=0,num2=0;
    
    // converting n1 to decimal
    while(n1>0)
    {
        int digit=n1%10;
        num1+=p*digit;
        p*=2;
        n1/=10;
    }
    cout<<num1<<endl;

    // converting n2 to decimal
    p=1;
    while(n2>0)
    {
        int digit=n2%10;
        num2+=p*digit;
        p*=2;
        n2/=10;
    }
    cout<<num2<<endl;

    if(num1>num2)
    {
        cout<<"The largest number is:"<<num1<<endl;
    }
    else{
        cout<<"The largest number is:"<<num2<<endl;
    }
}