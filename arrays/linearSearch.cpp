#include<iostream>
using namespace std;

int linearSearch(int arr[],int key)
{
    int ind=-1;
    for(int i=0;i<9;i++)
    {
        if(arr[i]==key)
        {
            ind=i;
            return ind;
        }
    }
    return ind;
}

int main()
{
    int arr[]={1,2,3,4,5,5,6,9,7};
    int key;
    cout<<"Enter the key:";
    cin>>key;

    int Ll= linearSearch(arr,key);
    if(Ll==-1){
        cout<<"Element is not present in the list";
    }
    else{
        cout<<"Element "<<key<<" is at index "<<Ll<<endl;
    }
    return 0;
}