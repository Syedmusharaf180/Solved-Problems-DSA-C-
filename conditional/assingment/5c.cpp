#include<iostream>
using namespace std;
int main()
{
    int a,b;
    char op;
    cout<<"Enter an operator(+,-,*,/):";
    cin>>op;

    cout<<"Enter two numbers:"<<endl;
    cin>>a>>b;

    switch(op)
    {
        case '+' :cout<<a<<"+"<<b<<"="<<(a+b)<<endl;
                  break;
                    
        case '-' :cout<<a<<"-"<<b<<"="<<(a-b)<<endl;
                  break;

        case '*' :cout<<a<<"*"<<b<<"="<<(a*b)<<endl;
                  break;
        case '/' :cout<<a<<"/"<<b<<"="<<(a/b)<<endl;
                  break;

        default:  cout<<"Enter a valid operator"<<endl;                                          
    }
    return 0;
}