#include<iostream>
using namespace std;

int main()
{
    int arr[]={4,5,7,2,1,9};
    int max=arr[0];
    int l= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++)
    {
        if (arr[i]>max)
        {
            max=arr[i];
        }
    }

    cout<<"Max value is:"<<max<<endl;
    return 0;
}