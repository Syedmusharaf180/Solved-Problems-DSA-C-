#include<iostream>
using namespace std;
int main()
{
    int array[]={2,3,4,5};

    cout<<sizeof(array)<<endl;
    cout<<sizeof(array)/sizeof(array[0])<<endl;

    int array2[4];
    cout<<array2[0]<<endl;
    cout<<array2[2]<<endl; // garbage value is stored in array2
}