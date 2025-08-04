#include<bits/stdc++.h>
using namespace std;

int main()
{
    // dereference operator--> *  - computing the pointer
    int x=18;

    int * ptr= &x;

    cout<<ptr<<"\n";
    cout<<*ptr<<"\n";


    /*-----------------------------------------------------------------------------*/
    x=23; // the bucket x updated the value from 18 to 23
    // but ptr is still pointing to same bucket
    // now if we dereference ptr, we will get 23
    cout<<"New updated value of x: "<<*ptr<<"\n";
    cout<<ptr<<"\n";

    // updating x with pointer
    *ptr = 50;
    cout<<"New value of x:"<<x<<"\n";
    cout<<ptr<<"\n";
    cout<<*ptr<<"\n";


    int valueAtx = *ptr;
    cout<<valueAtx<<"\n";
    return 0;
}