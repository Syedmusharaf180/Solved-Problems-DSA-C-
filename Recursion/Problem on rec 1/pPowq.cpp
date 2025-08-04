// Given two numbers p & q, find the value p^q using a recursive funtion.
#include<iostream>
using namespace std;

// p^q = p * p^q-1  here p^q-1 -> is smaller sub problem
// base case: for q==0 , answer will be always 1. i.e. f(p,0) -> return 1
// Assumption: let's assume function f works correctly for (p,q-1) -> f(p,q-1) ->correctly computed
// self work: multiply p with f(p,q-1)
// recurrence relation: f(p,q) = p * f(p^q-1)
// p= p * p * p * p....................* p  -> (q times)
int f(int p, int q)
{
    //base case
    if(q==0) return 1;
    return p*f(p,q-1);
}
int main()
{
    int result = f(3,4);
    cout<<result;
    return 0;
}

// time and space complexity: O(q)

// now let's see the optimized code
// time complexity: O(logq)
// q->q/2 -> q/4 -> q/8 -> .... q/(2^k-1) ---->  q/(2^k-1) = 1 
// E.g. 2^16 -> (2^8)^2 -> (2^4)^2 -> (2^2)^2 -> (2^1)^2 , now 2^1 = 2*(2^0)

// f(p,q) = (f(p,q/2))^2  , q--> even
//        = p*(f(p,(q-1)/2))^2 , q -->even
// base case: for q==0 , answer will be always 1. i.e. f(p,0) -> return 1
