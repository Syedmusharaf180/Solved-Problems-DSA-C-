#include<iostream>
using namespace std;

int main()
{
    int x = 9;
    int y = 2;
    int *ptr = &x;

    // ptr = 5; we can't do this as ptr only stores address nothing else

    // *ptr = &y; this won't work as we cannot store address in an int bucket

    cout<<&ptr<<"\n"; // prints the address of the ptr bucket not the address in ptr

    cout<<"Address of x "<< &x<<"\n";
    cout<<"Address stored inside ptr "<< ptr<<"\n";
    cout<<"Address of ptr itself "<<&ptr<<"\n"; // prints the address the ptr bucket not the address stored in ptr
    return 0;
}