/*. Given an array of intervals where intervals[i] = [start, end], merge all overlapping intervals, and
create a function which returns a vector of the non-overlapping intervals that cover all the 
intervals in the input.
Sample Input: arr[]=[[1,4],[2,3],[5,8],[6,9]]
Sample Output: [[1,4],[5,9]]

Sample Input: arr[]=[[1,2],[2,3],[3,4],[4,5]]
Sample Output: 0

Explanation: Just like the previous question we need to merge the overlapping intervals and count how many 
intervals we are merging using the count variable.*/
#include<iostream>
#include<vector>
using namespace std;

// [[1,4],
//  [2,3],
//  [5,8],
//  [6,9]]

// j=0, i=1
// ans= [[1,4]]
// ans[0][1] >= mat[1][0]  -->  4>=2
// ans[0][1] = max(4,3)  --> 4  --> ans= [[1,4]]
// j=0,i=2
// ans[0][1] >= mat[2][0] -->  4>=5 x
// j=1, ans= [[1,4],[5,8]]

// j=1,i=2
// ans[1][1]>= mat[2][0] --> 8>=5 
// ans[1][1]= max(8,8)  --> 8 --> ans=[[1,4],[5,8]]

// j=1, i=3
// ans[1][1] >= mat[3][0] --> 8>=6
// ans[1][1]= max(8,9)  --> 9 --> ans= [[1,4],[5,9]]
vector<vector<int>> merge(vector<vector<int> > & mat)
{
    vector<vector<int>> ans;

    int j=0;
    ans.push_back(mat[0]);
    for(int i=1;i<mat.size();i++)
    {
        if(ans[j][1]>=mat[i][0])
        {
            ans[j][1]=max(ans[j][1],mat[i][1]);
        }
        else{
            j++;
            ans.push_back(mat[i]);
        }
    }
    return ans;
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<int>>mat(n);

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

    vector<vector<int>> ans= merge(mat);

    for(int i=0;i<ans.size();i++)
    {
        for(int j=0;j<ans[i].size();j++)
        {
            cout<<ans[i][j]<<" ";
        }
        
    }

    return 0;
}