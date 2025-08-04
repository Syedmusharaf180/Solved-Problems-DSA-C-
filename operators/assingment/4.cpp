#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter the five digit number:";
    cin>>num;

    int f,l,sl;
    f=num/10000;
    l=num%100;
    sl=l/10;

    cout<<f+sl<<endl;
    return 0;
    
}