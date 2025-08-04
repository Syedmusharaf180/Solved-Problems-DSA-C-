//Given an array print all the elements of the array recursively
// f(arr,idx,n)
// Base case:  if array is empty print nothing
// Assumption: f(arr,idx+1,n)
// Self work: print the element at the current index
#include<iostream>
using namespace std;

void f(int *arr,int idx, int n)
{
    //base case 
    if(idx == n) return ;
    //self work
    cout<<arr[idx]<<"\n";
    // assume that
    f(arr,idx+1,n); // assume it works correctly-> it will print the remaining arr
}

int main()
{
    int n = 5;
    int arr[] = {6,1,9,3,4};
    f(arr,0,n);
    return 0;
}