#include<iostream>
using namespace std;

void printPrime(int a,int b)
{
    for(int i=a;i<b;i++)
    {
        int flag=1;
        for(int j=2;j<i;j++)
        {
            if(i%j==0)
            {
                flag=0;
                break;
            }
        }
        if(flag)
        {
            cout<<i<<" ";
        }
    }
}

int main()
{
    int a,b;
    cout<<"Enter the numbers:";
    cin>>a>>b;

    printPrime(a,b);
    return 0;
}