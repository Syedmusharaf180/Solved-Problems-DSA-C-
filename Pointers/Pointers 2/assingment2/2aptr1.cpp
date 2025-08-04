/*-Write a program to print the kth element of an array using pointers.
The first line of the input contains the size of the array and the value of k.
The second line of input contains the elements of the array. You can assume that 0 <= k < size
of the array.*/

#include<iostream>
using namespace std;

int main()
{
    int n,k;
    cin>>n>>k;

    int arr[n];
    for(int &i:arr)
    {
        cin>>i;
    }

    int *ptr = (arr+k-1);
    cout<<*ptr<<endl;
    cout<<ptr<<endl;
    cout<<*(arr+k-1)<<endl;

    int *pt1 = ptr;
    cout<<pt1<<endl;

    cout<<*pt1<<endl;
    return 0;
}