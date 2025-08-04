// Given an integer, find out the sum of its digits using recursion
#include<iostream>
using namespace std;

int f(int n)
{
    // base case
    if(n<=9 and n>= 0) return n;
    return f(n/10)+(n%10);
}

int main()
{
    int result = f(1234);
    cout<<result<<endl;
    return 0;
}