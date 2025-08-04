/*- ​Given an array of size ‘n’ (initially zero) and ‘q’ number of updates where in each update
we can increase the value of all index from index l to index r with value x and in the end
print all the numbers of the array.

Input: q = 3, x = 5, n = 5
 [l,r] = {{0,3}, {4,4}, {1,2}
Output: [5 10 10 5 5]*/

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n,q,x;
    cin>>n>>q>>x;

    vector<int> a(n,0);

    while(q--)
    {
        int l,r;
        cin>>l>>r;
        if(r+1<=n-1)
        {
            a[r+1]-=x;
            a[l]+=x;
        }
    }

    for(int i=1;i<n;i++)
    {
        a[i]+=a[i-1];
    }

    for(int i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}

// refer other sources for correct solution