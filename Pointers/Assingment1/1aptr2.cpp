// write a program to find the product of 2 numbers using pointers
#include<iostream>
using namespace std;

int main()
{
    int x,y;
    cin>>x>>y;

    int *ptrx = &x;
    int *ptry = &y;

    int result;

    int *ptr_res = &result;

    *ptr_res= (*ptrx)*(*ptry);

    cout<<result<<endl;
    
    return 0;
}