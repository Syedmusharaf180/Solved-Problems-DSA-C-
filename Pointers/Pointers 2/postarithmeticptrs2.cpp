#include<iostream>
using namespace std;

int main()
{
    int arr[2] = {5,4};

    int *ptr = &arr[0];

    cout<<*ptr++<<endl; //after printing *ptr value ,here the pointer increments and points to the next address .i.e. 4

    // postfix
    cout<<(*ptr)++<<endl; // first parenthesis will be solved  , the value of *ptr is 4

    // after parenthesis operation the value of ptr increase by 1 i.e. it becomes 5 at arr[0]
    cout<<arr[0]<<" "<<arr[1]<<endl;
    
    return 0;
}