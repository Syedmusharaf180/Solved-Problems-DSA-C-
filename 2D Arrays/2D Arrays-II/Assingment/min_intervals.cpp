/*. Given an array of intervals where arr[i] = [start, end], return the minimum number of intervals
you need to remove to make the rest of the intervals non-overlapping

Sample Input: arr[]=[[1,4],[2,3],[4,5],[6,7]] 
Sample Output: 1
Explanation: The interval 1,4 and 2,3 are overlapping so removing any one of them will make the intervals 
non overlapping.
Sample Input: arr[]=[[1,2],[2,3],[3,4],[4,5]]
Sample Output: 0*/

#include<iostream>
#include<vector>
using namespace std;

// j=0,i=1 ans=[[1,4]]
// ans[0][1]>= mat[1][1] --> 4>=3, count++ 

// j=0, i=2 ans=[[1,4]],count=1
// 
int Minimum(vector<vector<int>> & mat)
{
    vector<vector<int>> ans;
    int j=0;
    int count=0;
    ans.push_back(mat[0]);
    for(int i=1;i<mat.size();i++)
    {
        if(ans[j][1]>=mat[i][1])
        {
            count++;
            ans[j][1]=max(ans[j][1],mat[i][1]);
        }
        else{
            j++;
            ans.push_back(mat[i]);
        }
    }
    return count;
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<int>> mat(n, vector<int>(m));

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            int ele;
            cin>>ele;
            mat[i][j]=ele;
        }
    }

    int min= Minimum(mat);
    cout<<min<<" ";

    

    return 0;
}