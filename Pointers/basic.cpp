#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x=18;
    float y= 7.9;
   // cout<<&x<<" "<<&y;  // '&' --> address of operator

   // create a pointer that can store address of x;
   // As x is an integer variable, so we need a pointer
   // that can store address of integer type
   int *ptr= &x;
   cout<<ptr<<"\n";

   // create a pointer that can store address of y
   // y is a float variable, so we need to store it in a 
   // float pointer
   float *ptf = &y;
   cout<<ptf<<"\n";
   

    return 0;
}