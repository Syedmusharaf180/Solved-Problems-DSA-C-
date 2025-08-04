/*- You are given a n*n square matrix, you need to rotate the matrix by 90 degrees in
clockwise direction. You need to do it in-place i.e. you are not allowed to make a new
matrix and allocate the elements to it. Make the changes in the same matrix and print it.
n=3
arr[] = {{1,2,3}, {4,5,6}, {7,8,9}}
Output: {{7,4,1},{8,5,2},{9,6,3}}
 */

// Refer GFG for multiple approaches

// Our approach transpose and swap diagonal elements (swap (i,j) with (i,size-j-1))
#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int mat[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>mat[i][j];
        }
    }

     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }

    // transpose of the matrix
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            swap(mat[i][j],mat[j][i]);
        }
    }

    cout<<"After Transpose"<<endl;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    // swapping about diagonal of the matrix
    for(int i=0;i<n;i++)
    {
    
        for(int j=0;j<n/2;j++)
        {
            swap(mat[i][j],mat[i][n-j-1]);
        }
    }

     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }


    return 0;
}