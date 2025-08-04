#include<iostream>
using namespace std;
int main()
{
    int r=4,c=6,i,j;
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            if((i+j)%2==1)
            {
                cout<<(".");
            }
            else{
                cout<<("*");
            }
    
        }
        cout<<endl;
    }
}