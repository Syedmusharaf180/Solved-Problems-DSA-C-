#include<iostream>
using namespace std;
int main()
{
    int l,b;
    cout<<"Enter the length:";
    cin>>l;
    cout<<"Enter the breadth:";
    cin>>b;

    if(l==b){
        cout<<"It is a square";
    }
    else{
        cout<<"It is a rectangle";
    }
    return 0;
}