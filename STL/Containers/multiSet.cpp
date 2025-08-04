#include<bits/stdc++.h>
using namespace std;

void explainMultiSet() {
    // Multi set --> sort but not unique
    // Everything is same as set
    // only stores duplicate elements also

    multiset<int>ms;
    ms.insert(1); // {1}
    ms.insert(1); // {1,1}
    ms.insert(1); // {1,1,1}

    ms.erase(1); // all 1's erased

    // {1,1,1}
    int cnt = ms.count(1); // returns 3

    // only a single one erased
    ms.erase(ms.find(1));  // erase(iterator)

    // to erase two elements
    ms.erase(ms.find(1), ms.find(1)+2);  // erase(start,end)

    // rest all functions same as set
}

int main()
{
    return 0;

}