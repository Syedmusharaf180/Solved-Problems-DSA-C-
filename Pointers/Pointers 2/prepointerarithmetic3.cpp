#include<iostream>
using namespace std;

int main()
{
    int arr[2] = {7,5};
    int *ptr = &arr[0];

    cout<<*ptr<<endl;
    // prefix without updated array
    cout<<*++ptr<<endl;
    // <<<*** In this case array will not get upadated ***>>>
    cout<<arr[0]<<" "<<arr[1]<<endl;
    return 0;
}