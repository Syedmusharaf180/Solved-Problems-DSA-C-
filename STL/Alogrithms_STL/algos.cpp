#include <bits/stdc++.h>
using namespace std;

bool comp(pair<int, int> p1, pair<int, int> p2)
{
    if (p1.second < p2.second)
        return true;
    if (p1.second > p2.second)
        return false;

    // if they are same
    if (p1.first > p2.first)
        return true;
    return false;
}

void explainExtra()
{

    // sorting
    sort(a, a + n);           // a --> iterator
    sort(v.begin(), v.end()); // sorting in vectors

    // to sort a portion in an array
    sort(a + 2, a + 4);

    // to sort in descending order
    sort(a, a + n, greater<int>()); // ehere greater<int>()  is a functor

    pair<int, int> a[] = {{1, 2}, {2, 1}, {4, 1}};

    // sort it according to second element
    // if second element is same, then sort
    // it according to first element but in descending

    sort(a, a + n, comp); // comp --> self written comparator , this comparator is nothing but a boolean function
    // {4,1}, {2,1}, {1,2}

    int num = 7;                   // binary : 00000.....111
    int cnt = _builtin_popcount(); // returns no. of set bits i.e. for num = 7 , returns 3

    long long num = 165786578687;
    int cnt = _builtin_popcountln(); // for long long

    // permutations
    string s = "123";
    sort(s.begin(), s.end()); // to get all the permutations ,first sort and then permute

    do
    {
        cout << s << endl;
    } while (next_permutation(s.begin(), s.end())); // it returns false when all permutations are obtained
    // 123 --> 132 --> 213 --> 231 --> 312 --> 321

    // {1,10,5,6}
    int maxi = *max_element(a, a + n); // it gives the iterator, use * to get element // 10
    int min = *min_element(a, a + n);  // 1
}

int main()
{
    return 0;
}