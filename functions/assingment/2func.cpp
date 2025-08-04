#include<iostream>
#include<cmath>
using namespace std;

//protopyting
double area(int r);
double circumferece(int r);

int main()
{
    cout<<"Enter the radius:";
    int r;
    cin>>r;
    cout<<"Area:"<<area(r)<<endl;
    cout<<"Circumferece:"<<circumferece(r)<<endl;
}

double area(int r)
{
    double ar=3.14*r*r;
    return ar;
}

double circumferece(int r)
{
    double cir= 2*3.14*r;
    return cir;
}


