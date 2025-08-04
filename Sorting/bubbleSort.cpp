/* Repeatedly swap two adjacent elements if in wrong order*/

#include<iostream>
#include<vector>
using namespace std;

/*void bubbleSort(vector<int> &v)
{
    int n = v.size();

    for(int i = 0 ; i < n-1 ; i++)
    {
        for(int j = 0 ; j < n-i-1; j++)
        {
            if(v[j]>v[j+1])
            {
                swap(v[j],v[j+1]);
            }
        }
    }
    return;
}
*/

// Optimized bubble sort in case of nearly sorted arrays
// Ex: 1st pass: 10,20,40,30,50 --(swap(40,30))-> 10,20,30,40,50 sorted in single swap 
void bubbleSort(vector<int> &v)
{
    int n = v.size();

    for(int i = 0 ; i < n-1 ; i++)
    {
        bool flag = false;
        for(int j = 0 ; j < n-i-1; j++)
        {
            if(v[j]>v[j+1])
            {
                flag = true;
                swap(v[j],v[j+1]);
            }
        }
        if(!flag) break;
    }
    return;
}

int main()
{
    int n;
    cin>>n;

    vector<int> v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }

    bubbleSort(v);

    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }cout<<endl;
    return 0;
}

// Maximum no. of swaps in worst case  = n-1 + n-2 + n-3 + ... + 1 = n(n-1)/2 (i.e. sum of 1 to n-1)
// Max swaps = n(n-1)/2 
// Time complexity: O(n^2)
// Space complexity: O(1)


/* 
**STABLE AND UNSTABLE SORT**

stable sort: does not disturb the order of elements with same value

Ex:  40, 30, 10, 20, 30*
stable: 10, 20, 30, 30*, 40  (the 30* comes after 30 as per their order)
unstable: 10, 20, 30*, 30, 40

>> In bubble sort if v[j]==v[j+1]], in this case we are not swapping the elements
so, bubble sort is a stable algorithm 
*/