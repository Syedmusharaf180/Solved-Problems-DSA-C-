#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number of elements:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements into array:"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int o=0,e=0;
    for(int i:arr)
    {
        if(i%2==0)
        {
            e++;
        }
        else
        {
            o++;
        }
    }

    cout<<"Odd Numbers:"<<o<<"\n"<<"Even Numbers:"<<e<<endl;
    return 0;
}