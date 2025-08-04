#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number:";
    cin>>n;
    
    int count=0;
    while(n>0)
    {
        int parity=n%2;

        if(parity==0)
        {
            count++;
        }
        n/=2;
    }
    cout<<"The no. of zeroes in the binary are:"<<count<<endl;
    

}