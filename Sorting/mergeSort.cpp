// based on 'divide and conquer' , it is recursive sorting alogrithm
// T(n) = n+n+n+ .....+ k times
//  T(1) = T(n/2^k)
// n/2^k = 1 => n = 2^k => k = logn => T(n) = nlogn , which is less than n^2
// we can use "Master's Theorem" for  recurrence relations
// recursive stack takes max logn calls
// merge, temp arrays --> space occpuied 'N'
// space complexity : O(n)
// T.C: O(nlogn)

// Merge sort is a stable sorting algorithm, order of same values doesn't change here

// Applications: 1. large data sets sorting, 2. linkedlist sorting,
// Drawbacks: 1. slower for smaller tasks , 2. takes O(n) extra space for temp arrays, 3. goes through whole process even if array is sorted
/*

pseudo code:
mergeSort(arr,l,r){ // l=0, r=n-1

    // base case
    if (l >= r) return

    // recursive case
    mid = (l+r)/2
    mergeSort(arr,l,mid)
    mergeSort(arr,mid+1,r)
    merge(arr,l,mid,r)
}

merge(arr,l,mid,r){
    an = mid-l+1
    bn = r-mid
    // initializing two subarray's 'a' and 'b'
    a[an], b[bn]

    // inserting the values into subarray's from the original array 'arr'
    from i=0 to i<an:
        a[i] = arr[l+i]

    from j=0 to j<bn:
        b[j] = arr[mid+1+j]

    // now merging into original by sorting
    i=0,j=0, k=l   // for a,b,arr respectively

    while(i<an && j<bn)
    {
        if(a[i] < b[j])
            arr[k++] = a[i++]
        else
            arr[k++] = b[j++]
    }

    // now inserting leftover elements into the original array
    // remaining elements of 'a'
    while(i < an)
    {
        arr[k++] = a[i++]
    }

    // remaining elements of 'b'
    while(j < bn)
    {
        arr[K++] = b[j++]
    }
}
*/
#include <iostream>
using namespace std;

void merge(int arr[], int l, int mid, int r)
{
    int m = mid - l + 1;
    int n = r - mid;

    // two temporary sub arrays
    int a[m], b[n];

    for (int i = 0; i < m; i++)
    {
        a[i] = arr[l + i]; // in original array, it starts from 'l'
    }

    for (int j = 0; j < n; j++)
    {
        b[j] = arr[mid + 1 + j]; // the second subarray starts from the 'mid+1' of the original array
    }

    // sorting and merging with the original array
    int i = 0, j = 0, k = l;
    // i --> initial index of first subarray , a
    // j --> initial index of second subarray, b
    // k -->  initial index of merged/ original subarray4
    while (i < m && j < n)
    {
        if (a[i] < b[j])
        {
            arr[k++] = a[i++];
        }
        else
        {
            arr[k++] = b[j++];
        }
    }

    // the above loop end if any 'i' or 'j' completely iterates the subarray so in that case we need to merge the left over elements of subarrrays
    // merging the leftover elements

    while (i < m)
    {
        arr[k++] = a[i++];
    }

    while (j < n)
    {
        arr[k++] = b[j++];
    }
}

void mergeSort(int arr[], int l, int r)
{
    // base case
    if (l >= r)
    {
        return;
    }

    // recursive case
    int mid = (l + r) / 2;
    mergeSort(arr, l, mid);
    mergeSort(arr, mid + 1, r);
    merge(arr, l, mid, r);
}

int main()
{
    int arr[] = {10, 28, 24, 6, 34, 18, 38, 44};
    int n = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, n - 1);

    for (int val : arr)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}