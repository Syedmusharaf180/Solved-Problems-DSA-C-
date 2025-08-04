// now let's see the optimized code
// time complexity: O(logq)
// q->q/2 -> q/4 -> q/8 -> .... q/(2^k-1) ---->  q/(2^k-1) = 1 
// E.g. 2^16 -> (2^8)^2 -> (2^4)^2 -> (2^2)^2 -> (2^1)^2 , now 2^1 = 2*(2^0)

// recurrence: f(p,q) = (f(p,q/2))^2  , q--> even
//                    = p*(f(p,(q-1)/2))^2 , q -->even
// base case: for q==0 , answer will be always 1. i.e. f(p,0) -> return 1
#include<iostream>
using namespace std;

int f(int p, int q)
{
    //base case
    if(q==0) return 1;

    if(q%2 == 0)
    {
        // q is even
        int result = f(p,q/2);
        return result*result;
    }
    else
    {
        // q is odd
        int result = f(p,(q-1)/2);
        return p * result * result;
    }
}

int main()
{
    int res = f(2,5);
    cout<<res;
    return 0;
}