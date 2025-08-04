/*"Repeatedly find min element in unsorted array & place it at beginning of array"*/
#include<iostream>
#include<vector>
using namespace std;

void selectionSort(vector<int> &v){
    int n = v.size();

    for(int i=0;i<n-1;i++)
    {
        // finding the min element in unsorted array
        int min_ind = i;
        for(int j=i+1;j<n;j++)
        {
            if(v[j]<v[min_ind])
            {
                min_ind = j;
            }
        }

        // placing min element at begining
        if(i != min_ind)
        {
            swap(v[i],v[min_ind]);
        }
    }
}

void selectionSortmax(vector<int> &v){
    int n = v.size();
    // finding the maximum element from the end of unsorted array
    for(int i = n-1; i>=0;i--)
    {
        int max_num = v[i];
        int max_ind = i;
        for(int j = 0;j<i ;j++)
        {
            if(v[j]>v[max_ind])
            {
                max_num = v[j];
                max_ind = j;
            }
        }

        if(max_num > v[i])
        {
            // if you found an element that is bigger then the current element
           // then it should be set as the current element
            swap(v[i],v[max_ind]);
        }
    }
}

int main()
{
    int n;
    cin>>n;

    vector<int> v1(n),v2(n);
    for(int i=0;i<n;i++)
    {
        cin>>v1[i];
    }

    for(int i=0;i<n;i++)
    {
        cin>>v2[i];
    }

    selectionSort(v1);

    for(int i=0;i<n;i++)
    {
        cout<<v1[i]<<" ";
    }cout<<endl;

    selectionSortmax(v2);

    for(int i=0;i<n;i++)
    {
        cout<<v2[i]<<" ";
    }cout<<endl;


    return 0;
}

/*
Time complexity: n-1 + n-2 + n-3 ... + 2 + 1

sum of elements from 1 to n-1 = n(n-1)/2

so, time complexity = O(n^2)

Space complexity: O(1)

>> Selection Sort is a unstable sorting alogrithm

>> Maximum swap are O(N) 

*/