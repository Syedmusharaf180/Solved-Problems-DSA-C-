#include<iostream>
using namespace std;

int main()
{
    float f = 10.2;
    int x = 10;
    // int *ptr = &f;  throws an error
    void *ptr = &f;
    ptr = &x;  
    // these are used for reusability

    // void pointers can't be dereference directly, they gives compile time error
    // this can be overcome by typecasting
    int *integerPointer = (int *) ptr;
    cout<<integerPointer<<endl;*
    return 0;
}