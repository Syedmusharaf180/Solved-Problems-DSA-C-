/* Repeatedly take elements from unsorted subarray & insert in sorted subarray(insertion at correct position)*/
#include<iostream>
#include<vector>
using namespace std;

void insertionSort(vector<int> &v){
    int n = v.size();

    for(int i=1;i<n;i++)
    {
        int current_ele = v[i];

        // find the correct position for our current element
        int j = i-1;
        while(j>=0 && v[j]>current_ele){
            v[j+1]=v[j];
            j--;
        }

        // insert current element
        v[j+1]=current_ele;
    }
    return;
}

int main(){
    int n;
    cin>>n;

    vector<int> v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    insertionSort(v);

    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return 0;
}

/*
Time complexity worst case - O(n2) --> sorted in descending order
                best case - O(n) --> sorted in ascending order (whereas in selection it is O(n2))
Space Complexity - O(1)

>> It is a Stable sorting algorithm
*/
