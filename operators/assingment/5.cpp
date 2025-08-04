#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter the three digit number:";
    cin>>num;

    int f,m,l;
    f=num/100;
    num-=100;
    m=num/10;
    l=num%10;

    cout<<f+m+l<<endl;
    return 0;
}