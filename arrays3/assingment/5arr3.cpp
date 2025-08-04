/*- Given an integer array arr, return an array ans such that ans[i] is equal to the product of
all the elements of arr except arr[i].
Input:
Output:
Explanation:
Input:
Output:
arr=[1,3,5,7]
[105,35,21,15]
ans=[3*5*7,1*5*7,1*3*7,1*3*5]

[-5,-4,0,4,5]
[0,0,400,0,0]*/



// refer stackoverflow solutions for O(n) time complexity

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the size of array:";
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }

    int ans[n];

    for(int i=0;i<v.size();i++)
    {
        int product=1;
        
        for(int j=0;j<v.size();j++)
        { 
            if(i!=j)
            {
                product*=v[j];
            }
        }
        ans[i]=product;
    }

    for(int ele:ans)
    {
        cout<<ele<<" ";
    }
    return 0;
}

// here it has O(n^2) t.c