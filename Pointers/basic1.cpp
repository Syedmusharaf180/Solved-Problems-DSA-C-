#include<bits/stdc++.h>
using namespace std;

int main()
{
    // different way to initialize pointer

    int *ptr; // only declaring the pointer
    cout<<ptr<<"\n";  // prints the garbage value

    // storing the address into the pointer
    int marks = 90;
    ptr = &marks; // re-assingment/update
    cout<<ptr<<"\n";

    float x=10;

    // int *ptf= &x;  --> this will throw an error, coz  varible and pointer variable should be of same datatype
    float *ptf = &x;
    cout<<ptf;
    return 0;
}