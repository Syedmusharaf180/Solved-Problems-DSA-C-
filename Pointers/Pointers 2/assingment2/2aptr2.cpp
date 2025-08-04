/*- Write a program to find the sum of all the elements of an array. Use pointers to traverse
the array.
The first line of the input contains the size of the array.
The second line of input contains the elements of the array.*/
#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n];
    for(int &i:arr)
    {
        cin>>i;
    }

    int *ptr = arr;

    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+= *ptr;
        ptr++;
        // sum+= *(arr+i);
    }
    cout<<sum<<endl;
    return 0;
}