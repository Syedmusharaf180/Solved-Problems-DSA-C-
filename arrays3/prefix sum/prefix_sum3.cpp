/*Give an array of integers of size n. Answer q queries where you need to print  
  the sum of values in a give range of indices from 1 to r (both included)
  Note: The values of l and r in queries follow 1-based indexing.*/

  /*Approach:
    ans = prefix sum of r - prefix sum of (l-1)*/

#include<iostream>
#include<vector>
using namespace std;

// for 1-based indexing
// index -> 0 1 2 3 4 5 6
// vector-> 0 x1 x2......x6

// 0 based indexing -> 0 ..... n-1
// 1 based indexing -> 1 .....n

// 5 1 2 3 4
// how this is stored in vector--> 0 5 1 2 3 4 , for the 1- indexing
// 0 5 6 8 11 15 --> prefix sum array
// l=1 , r=3
//ans = v[r] -v[l-1] = v[3] - v[0] =8-0=8
//l=4,r=4
// ans = v[4]-v[3]=11-8=3

int main()
{
    int n;
    cin>>n;

    vector<int> v(n+1,0); // initializing the vector with 0 
    for(int i=1;i<=n;i++)
    {
        cin>>v[i];
    }

    // calculate the prefix sum array

    for(int i=1;i<=n;i++)
    {
        v[i]+=v[i-1];
    }

    // taking queries from the user
    int q;
    cin>>q;

    while(q--)
    {
        int l,r;
        cin>>l>>r;

        int ans=0;
        // ans = prefixsumarray[r] - prefixsumarray[l-1]
        ans = v[r]- v[l-1];
        cout<<ans<<endl;
    }
    return 0;
}