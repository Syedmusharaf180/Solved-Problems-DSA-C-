// similar to map, here unique vaules are stored in a particular sorted order
// in case of duplicate values, these are stored uniquely only once , size remains the same when we try to insert duplicate values
// internally set uses 'self balancing tree'
// insert, emplace, count, erase --> O(logn)
// lower_bound(ele), it is a iterator, if ele is present then it returns , if not it returns next max value greater than and equal  ele in set. if no value greater than ele is present in that case it returns 's.end()'.
// upper_bound(ele), it is a iterator, if ele is present then it returns, if not it returns next min value less than ele in set . "" """ "" "
/*
E.g. : a,a,b,b,b,c,c,d --> (0,1,2,3,4,5,6,7)
       lower_bound('b') --> should not be less than key (can be equal) > ans: b(2)
       upper_bound('b') --> greater than key (can't be equal) > ans: c(5)

       --> these bounds can be calculated when our data is in sorted order.
*/
#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s;

    s.insert(1);
    s.emplace(2);
    s.insert(7);
    s.insert(4);
    s.insert(5);

    s.insert(1);
    s.insert(2);

    cout << "Size :" << s.size() << endl;

    cout << "Lower bound " << *(s.lower_bound(3)) << endl;
    cout << "Upper bound " << *(s.upper_bound(8)) << endl;

    for (auto val : s)
    {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}

/*
Other sets:
1. Multi set -->  multiset<int> s; --> stores multiple elements, also duplicates, no need to include
2. Unordered set --> unordered_set<int> s; --> elements are stored in random order. T.C : O(1) most cases , O(n) in rare cases, need to include unordered_set. Returns in random order unique values.
> here the data is unsorted so, no concept of lower_bound and upper_bound.
*/