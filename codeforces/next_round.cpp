


#include<bits/stdc++.h>
using namespace std;
 
typedef  long long int   ll;



int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);
cout.tie(NULL);
ll test,h,p,i,j,xy,n,flag=0,u,count,d,o1=0,o2=0,e,l,r,x,y,m,z,max1,x1,y1,k,x2,y2,z1,z2,sum,min1;
cin>>n>>k;
int arr[n];
while(n--,i=0)
{
    cin>>arr[i];
    if(arr[i]>=k)
    {
        flag++;
    }
    i++;
}
cout<<flag<<"\n";

return 0;
}
