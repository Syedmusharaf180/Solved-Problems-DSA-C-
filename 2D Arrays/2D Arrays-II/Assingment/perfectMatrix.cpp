/*Given a m*n matrix, Write a function which returns true if the matrix is a perfect matrix. A matrix is
called perfect if every diagonal from top-left to bottom-right has the same elements.
Sample Input: arr[]=[[9,8,7,6],[5,9,8,7],[1,5,9,8]]
Sample Output: true*/

#include<bits/stdc++.h>
#include<vector>
using namespace std;

bool check(vector<vector<int> > &mat)
{
    int r = mat.size();
    int c = mat[0].size();
    for(int i=1;i<r;i++)
    {
        for(int j=1;j<c;j++)
        {
            if(mat[i][j]!=mat[i-1][j-1])
            {
                return false;
            }
        }
    }
    return true;
}

int main()
{
    int n,m;
    cout<<"Enter no. of rows & col:";
    cin>>n>>m;


    vector<vector<int>> mat(n);

    // reading a 2d vector
    for(int i=0;i<n;i++)
    {
        mat[i]=vector<int>(m);
        for(int j=0;j<m;j++)
        {
            int ele;
            cin>>ele;
            mat[i][j]=ele;
        }
    }

    if(check(mat))
    {
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    cout<<endl;
    // printing a 2d vector  .... refer gfg 2d vectors
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<mat[i].size();j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;

}