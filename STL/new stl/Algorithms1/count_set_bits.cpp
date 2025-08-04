/*
count set bits: (counts no. of 1's in binary)
1.  __builtin_popcount()  --> normal int
2.  __builtin_popcountl()  --> long int
3.  __builtin_popcountll()  --> long long int
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 15;
    long int n1 = 75;
    long long int n2 = 90;

    cout << __builtin_popcount(n) << endl;
    cout << __builtin_popcountl(n1) << endl;
    cout << __builtin_popcountll(n2) << endl;

    return 0;
}