// It is a part of utility library , we don't necessarily required to include pair while using it
// it can store different types of values in it (int, char, float, string)
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    pair<int, int> p = {1, 5};
    pair<string, int> p1 = {"syed", 1};

    cout << p.first << endl;
    cout << p.second << endl;

    // nested pair
    pair<int, pair<char, int>> p2 = {1, {'m', 2}};
    cout << p2.first << " " << p2.second.first << " " << p2.second.second << endl;

    // **vector of pair
    vector<pair<int, int>> vec = {{1, 2}, {2, 3}, {3, 4}};

    // to insert a pair into a vector
    // first method
    vec.push_back({4, 5}); // insert at the end of the vector, it throws an error when we directly pass values with any pair(i.e. curly braces)

    // second method
    vec.emplace_back(5, 6); // when we use this we don't require create pair of values, it automatically creates pairs
    // Because at the time of insertion it creates 'in-place objects' where as push_back assumes that we already created the pair, it only inserts into the vector
    // emplace_back is faster when compared with the push_back

    // (or)--> for(auto p3: vec)
    for (pair<int, int> p3 : vec)
    {
        cout << p3.first << " " << p3.second << endl;
    }
    return 0;
}