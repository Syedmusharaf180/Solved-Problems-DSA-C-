#include<iostream>
using namespace std;

int main()
{
    int arr[2] = {8,2};
    int *ptr = &arr[0];

    // prefix with update array
    cout<<++*ptr<<endl;
    // <<<*** In this case the bucket value gets updated so the array will get updated ***>>>
    cout<<arr[0]<<" "<<arr[1]<<endl;
    return 0;
}

/*
   1.++*ptr  --> first dereferncing and then increment the deref values
   2.*++ptr  --> first move pointer by 4 bytes and then dereference it
   3.(*ptr)++
   4.*ptr++


*/