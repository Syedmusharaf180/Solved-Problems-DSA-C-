#include<iostream>
using namespace std;

int main()
{
    int arr[2] = {1,19};
    int *ptr = &arr[0];

    cout<<ptr<<" "<<*ptr<<endl;
    // cout<<(ptr+1)<<" "<<*(ptr+1)<<endl;

    // postfix
    cout<<*ptr++<<endl;  // at first it prints *ptr value i.e. 1 then it increments its value by size of int

    cout<<arr[0]<<" "<<arr[1]<<endl;
    cout<<ptr<<" "<<*ptr;  // now the *ptr value is 19
    return 0;
}