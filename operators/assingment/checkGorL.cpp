#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter the values a and b:";
    cin>>a>>b;

    cout<<((a<50)&&(a<b)?1:0)<<endl;
    return 0;
}