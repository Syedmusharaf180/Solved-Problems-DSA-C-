#include<iostream>
using namespace std;

int  minsum(int arr1[],int arr2[],int s)
{
    int min1A=INT_MAX,min2A=INT_MAX,min1B=INT_MAX,min2B=INT_MAX;
    int indA=0,indB=0;
    for(int i=0;i<s;i++)
    {
        if(arr1[i]<min1A)
        {
            min2A=min1A;
            min1A=arr1[i];
            indA=i;
        }
        else if(arr1[i]<min2A)
        {
            min2A=arr1[i];
        }

        if(arr2[i]<min1B)
        {
            min2B=min1B;
            min1B=arr2[i];
            indB=i;
        }
        else if(arr2[i]<min2B){
            min2B=arr2[i];
        }
    }
    if(indA!=indB)
    {
        return min1A+min1B;
    }
    return min(min2A+min1B,min1A+min2B);
}

int main()
{
    int size;
    cin>>size;
    int arr1[size],arr2[size];
 
    cout<<"Enter elements into arr1:";
    for(int i=0;i<size;i++)
    {
        cin>>arr1[i];
    }

    cout<<"Enter elements into arr2:";
    for(int i=0;i<size;i++)
    {
        cin>>arr2[i];
    }

    int s=minsum(arr1,arr2,size);
    cout<<"sum of min elements is:"<<s<<endl;
    return 0;
}
   