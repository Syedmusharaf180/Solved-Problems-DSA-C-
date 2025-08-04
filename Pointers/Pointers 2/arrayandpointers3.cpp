#include<iostream>
using namespace std;
// pointing the whole array
int main()
{
    int a[3] = {11,12,13};
    int (*p)[3] = &a;
    cout<<p<<" "<<a<<" "<<*p<<" "<<*a<<"\n";
    return 0;
}