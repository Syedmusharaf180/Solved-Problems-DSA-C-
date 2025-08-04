/*​Given an integer array arr consisting of 0’s and 1’s only, return the max length of
sequence which contains equal numbers of 0 and 1.
Input: arr=[0,1,0,1]
Output:4
Explanation:The longest sequence is 0,1,0,1
Input: arr=[0,1,1,0,1,1,1]
Output: 4
Explanation: The longest sequence is 0,1,1,0
*/
#include<bits/stdc++.h>
#include<vector>
using namespace std;

// arr [0,1,0,1]
int findMaxlen(vector<int> &arr)
{
    int maxlen=0;
    for(int i=0;i<arr.size();i++)
    {
        int z=0,o=0;
        for(int j=i;j<arr.size();j++)
        {
            if(arr[j]==0)
            {
                z++;
            }
            else
            {
                o++;
            }

            if(z==o)
            {
                maxlen= max(maxlen,j-i+1);
            }

        }
    }
    return maxlen;
}

int main()
{
    int n;
    cin>>n;

    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }

    int res= findMaxlen(arr);
    cout<<res<<" ";
    return 0;
}