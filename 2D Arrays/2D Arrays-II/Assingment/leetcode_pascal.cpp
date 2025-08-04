#include<iostream>
#include<vector>
#include<ctype.h>
using namespace std;

// n=4
// [ [1]
//   [1,1]
//   [1,2,1]
//   [1,3,3,1] ]

vector<int> pascalTriangle(int n)
{
    vector<int> sm(n);
    vector<vector<int>> pascal(n);

    for(int i=0;i<n;i++)
    {
        pascal[i].resize(i+1);

        for(int j=0;j<i+1;j++)
        {
            if(j==0 || j==i)
            {
                pascal[i][j]=1;
            }
            else{
                pascal[i][j]= pascal[i-1][j] + pascal[i-1][j-1];
            }

        }
        
    }
    
    for(int j=0;j<pascal[n].size();j++)
    {
        sm.push_back(pascal[n][j]);
    }
    return sm;
}

int main()
{
    int n;
    cin>>n;

    vector<int> ans;
    ans = pascalTriangle(n);

    for(int i=0;i<ans.size();i++)
    {
       cout<<ans[i]<<" ";

    }
    return 0;
}