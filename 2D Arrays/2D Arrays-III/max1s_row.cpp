/*Given a boolean 2D array , wher eeawch row is sorted. Find the row with the maximum number of 1's
input: row=3, col=4
       matrix[]={{0 1 1 1},
                {0 0 0 1},
                {0 0 0 1}}
output: 0*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;

// 0 1 1 1
// 0 0 0 1
// 0 0 1 1

// maxOnes = min_value
// maxOnesRow = -1
// columns = 4
// numberOfOnes = 4-1

int maximumOnesRow(vector<vector<int> >&V)
{
    int maxOnes=INT_MIN;
    int maxOnesRow=-1;
    int columns = V[0].size();
    for(int i=0;i<V.size();i++)
    {
        for(int j=0;j<V[i].size();j++)
        {
            if(V[i][j]==1)
            {
                int numberOfOnes = columns-j;
                if(numberOfOnes > maxOnes)
                {
                    maxOnes = numberOfOnes;
                    maxOnesRow = i;
                }
                break;
            }
        }
    }
    return maxOnesRow;
}

// Approach -2 : left most one
int leftMostOneRow(vector<vector<int>> &V)
{
    int leftMostOne=-1;
    int maxOnesRow= -1;
    int j= V[0].size()-1;

    // finding leftmost one in 0th row
    while(j>=0 && V[0][j]==1)
    {
        leftMostOne = j;
        maxOnesRow = 0;
        j--;
    }

    //check in rest of the rows if we can find a one left to the lefMostOne
    for(int i=1;i<V.size();i++)
    {
        while(j>=0 && V[i][j]==1)
        {
            leftMostOne =j;
            j--;
            maxOnesRow = i;
        }
    }
    return maxOnesRow;


}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<int> > vec(n,vector<int> (m));
    for(int i=0;i<n;i++)
    {
        for(int j=0;i<m;j++)
        {
            cin>>vec[i][j];
        }
    }

    int res= maximumOnesRow(vec);
    cout<<res<<endl;


    return 0;
}