/*​There is a man going on a trek. The trek consists of n + 1 points at different altitudes. The
man starts his trek on point 0 with altitude equal 0. You are given an integer array height
of length n where height[i] is the net height in altitude between points i​ and i + 1 for all
(0 <= i < n). Return the highest altitude of a point.

height=[-4,1,6,0,-8]
3
The man starts at 0 and since then the altitudes covered will be [0,-4,-3,3,3,-5] so

the greatest altitude will be 3
height=[-5,-3,-2]
0
The man starts at 0 and since then the altitudes will be[0,-5,-3,-2] so the greatest

altitude will be 0.*/
#include<iostream>
#include<vector>
using namespace std;

int highestAltitude(vector<int> height,int n)
{
    int ans=0;
    for(int i=1;i<n;i++)
    {
        height[i]+=height[i-1];
        // height= [-4,1,6,0,-8]  updated values 
        // [-4,-3,3,3,-5]
    }
   

    for(int i=0;i<n;i++)
    {
        ans=max(ans,height[i]);
    }
    return ans;

}

int main()
{
    int n;
    cin>>n;

    vector<int> height;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        height.push_back(ele);
    }

    int highest= highestAltitude(height,n);
   

     
    cout<<highest<<endl;
    return 0;

}