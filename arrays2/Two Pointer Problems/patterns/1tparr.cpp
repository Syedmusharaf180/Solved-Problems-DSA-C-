/*Given two vecotrs arr1[] and arr2[] of size m and n sorted in increasing order. Merge the two arrays into a single sorted array of size m+n*/
#include<iostream>
using namespace std;

void mergedArray(int arr1[],int arr2[], int m, int n);

int main()
{
    int m,n;
    cin>>m>>n;

    int arr1[m];
    int arr2[n];

    for(int i=0;i<m;i++)
    {
        cin>>arr1[i];
    }
    
    for(int i=0;i<n;i++)
    {
        cin>>arr2[i];
    }

    mergedArray(arr1,arr2, m,n);
    return 0;
}

    // Using two pointers concept
void mergedArray(int arr1[],int arr2[], int m, int n){
    int i=m-1; //first pointer
    int j=n-1; // second pointer
    int k=m+n-1;
    int arr[m+n];

    while(i>=0 && j>=0) // comparing two elements at which our pointers are 
    {
        if(arr1[i]<arr2[j])
        {
            arr[k]=arr2[j];
            j--;
            k--;
        }
        else
        {
            arr[k]=arr1[i];
            i--;
            k--;
        }
    }

    // remaining elements
    while(j>=0)
    {
        arr[k--]=arr2[j--];
    }

    while(i>=0)
    {
        arr[k--]=arr1[i--];
    }
    
    for(int i=0;i<m+n;i++)
    {
        cout<<arr[i];
    }

}