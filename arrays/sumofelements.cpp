#include<iostream>
using namespace std;
int main()
{
    int array[]={2,4,5,7,8};
    int size = sizeof(array)/sizeof(array);

    int sum=0;
    for(int i=0;i<size;i++)
    {
        sum+=array[i];
    }

    cout<<sum<<endl; 
    return 0;
}