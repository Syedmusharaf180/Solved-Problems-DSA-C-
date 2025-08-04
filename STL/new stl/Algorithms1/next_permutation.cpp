#include <bits/stdc++.h>
using namespace std;

int main()
{
    // next_permutation(v.begin(),v.end()) --> returns the next permutation for the give range
    // prev_permutation(v.begin(),v.end())
    /*
    Example: str = "abc"
    permutations: n! = 3! = 6
    >> 'abc','acb','bac','bca','cab','cba'
    > the next permuataion of 'bac' is 'bca'
    >  the prev permutaion of 'acb' is 'abc'
    */
    string s = "bac";
    string s1 = "cab";
    next_permutation(s.begin(), s.end());

    prev_permutation(s1.begin(), s1.end());

    cout << s << endl;
    cout << s1 << endl;
    return 0;
}

// remaining algorithms: swap, min, max