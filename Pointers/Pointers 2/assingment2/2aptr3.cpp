/*Write a program to traverse the array in the reverse order using pointers.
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

    int k= sizeof(arr)/sizeof(arr[0]);
    cout<<k<<endl;
    // int *ptr = (arr+n-1);
    int *ptr  = (arr+k-1);

    while(ptr>=arr)
    {
        cout<<*ptr<<" ";
        ptr--;
    }
    return 0;

}
