#include<iostream>
using namespace std;

int main()
{
    int n=3;
    int arr[3]={15,12,6};
    int *ptr = &arr[0];

    // when we print 'arr' , then it prints the address of array i.e. same as ptr value
    cout<<ptr<<" "<<arr<<" "<<*ptr<<" "<<*arr<<endl;

    cout<<*(arr+0)<<" "<<*(arr+1)<<" "<<*(arr+2)<<endl;

    for(int i=0;i<n;i++)
    {
        cout<<*(arr+i)<<" ";
    }
    return 0;
}