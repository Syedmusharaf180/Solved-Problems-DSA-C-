// it is most frequently used in dsa, it keeps the data unordered. It stores data in random order.(unsorted data)
// we need to include <unorderedmap>
// it doesn't allows duplicate key-values, if they are present then it only prints the single key-value only
/*
   Map --> insert, erase, count --> O(logn) , coz internally map is implemented as a self balancing tree.
*  Unordered Map  --> insert, erase, count --> O(1) most of time, in few rare case T.C turns out to be O(n)  ->[when collison occurs in map]
*/
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    unordered_map<string, int> m;

    m.insert({"tv", 100});
    m.emplace("tv", 100);
    m.emplace("laptop", 100);
    m.emplace("watch", 25);

    // prints randomly
    for (auto p : m)
    {
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}
