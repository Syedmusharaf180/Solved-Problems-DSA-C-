//print the max value of the arrary[3,10,3,2,5]
// f(arr,idx,n)
// Base case: if array has only one element that is the max value
//  idx == n-1 --> return arr[idx]
// Assumption:  we assume f works correctly for f(arr, idx+1,x)  
// i.e. it successfully finds out max in the remaining array
// self work: compare the max of remaining array with current element

// f(arr,idx,n) = max( arr[idx],f(arr,idx+1,n))   , f(arr,idx+1,n)--> assume we already know this, arr[idx] --> compare element whith max of remaining of array
// reccurence : f(arr,idx,n) = max( arr[idx],f(arr,idx+1,n))
// arr = [3,10,3,2,5]
// ans -> f(arr,0,5) --> f(arr,1,5) --> f(arr,2,5) --> f(arr,3,5) --> (f(arr,4,5) -->5)

#include<iostream>
using namespace std;

int f(int *arr, int idx, int n)
{
    // base case
    if(idx == n-1)
    {
        // we only have one element left, so it is the maximum
        return arr[idx];
    }
    return max(arr[idx], f(arr,idx+1,n));
}

int main()
{
    int arr[] = {3,10,3,2,5};
    int n = 5;
    cout<<f(arr,0,n);
    return 0;
}