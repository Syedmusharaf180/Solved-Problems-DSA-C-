// find the sum of the values of the array [2,3,5,20,1]

// Base case: if there is only 1 element in the array then sum of element is equal to the given element
// i.e. (idx == n-1), --> return arr[idx]
// Assumption: assume function f works for f(arr,idx+1,n)
// i.e. f can calculate the sum of remaining elements
// self work: add arr[idx] to the sum of remaining elements
// ans --> f(arr,0,5) --> arr[0]+f(arr,1,5) --> arr[1]+f(arr,2,5) --> arr[2]+f(arr,3,5) --> arr[3]+f(arr,4,5) --> idx=4 == 5-1 -->f(arr,4,5) -->return arr[4]

// recurrence: arr[idx]+f(arr,idx+1,n)


#include<iostream>
using namespace std;

int f(int *arr, int idx, int n)
{
    
    // base case
    if(idx == n-1)
    {
        // idx is at the last index so there is only one element under consideration
        return arr[idx];
    }
    return arr[idx]+f(arr,idx+1,n);
}

int main()
{
    int arr[] = {2,3,5,20,1};
    int n=5;
    cout<<f(arr,0,n);
    return 0;
}
