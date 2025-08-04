#include<iostream>
using namespace std;

int main()
{
    int items[2][2]= {{2,3},{5,6}};

    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            cout<<items[i][j]<<" ";
        }
        cout<<"\n";
    }
}