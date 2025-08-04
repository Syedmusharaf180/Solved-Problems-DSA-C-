/*Method 3: Prefix sum over columns and rows both*/
/* Approach: arr[l1][r1] --> rectangle sum from (0,0) to (l1,r1)
   Sum = arr[l2][r2]- arr[l1-1][r2] - arr[l2][r1-1] + arr[l1-1][r1-1] (since subtracted twice)
*/
#include<iostream>
#include<vector>
using namespace std;


int rectangleSum(vector<vector<int> > &matrix, int l1,int r1,int l2, int r2)
{
    int sum=0;
    // for(int i=l1;i<=l2;i++)
    // {
    //     for(int j=r1;j<=r2;j++)
    //     {
    //         sum+=matrix[i][j];
    //     }
    // }
    

    // prefix sum array row-wise
    for(int i=0;i<matrix.size();i++)
    {
        for(int j=1;j<matrix[0].size();j++)
        {
            matrix[i][j]+=matrix[i][j-1];
        }
    }
    
    // prefix sum array column-wise
    for(int i=1;i<matrix.size();i++)
    {
        for(int j=0;j<matrix[0].size();j++)
        {
            matrix[i][j]+=matrix[i-1][j];
        }
    }

    // printing prefix sum 2d array
    for(int i=0;i<matrix.size();i++)
    {
        for(int j=0;j<matrix[0].size();j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    int top_sum=0, left_sum=0, topleft_sum=0;
    if(l1!=0) top_sum = matrix[l1-1][r2];
    if(r2!=0) left_sum = matrix[l2][r1-1];
    if(l1!=0 && r1!=0) topleft_sum = matrix[l1-1][r1-1];

    sum = matrix[l2][r2] - top_sum - left_sum + topleft_sum;
    return sum;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int> > matrix(n,vector<int> (m));

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>matrix[i][j];
        }
    }
        int l1,r1,l2,r2;
        cin>>l1>>r1>>l2>>r2;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
        }
    

    int sum = rectangleSum(matrix,l1,r1,l2,r2);
    cout<<sum<<endl;

    return 0;
}
