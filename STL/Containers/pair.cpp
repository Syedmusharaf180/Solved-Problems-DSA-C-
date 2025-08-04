// pairs : these are objects which can hold two different types of values
// These are present in 'utility' library
#include <iostream>
#include <utility>
using namespace std;

void explainPair()
{
    pair<int, int> p1 = {1, 3};

    cout << p1.first << " " << p1.second << endl;

    // here the pair vlaues can be of different types(i.e. string, int) in a pair
    // nested pair
    pair<int, pair<int, int>> p2 = {1, {3, 4}};

    cout << p2.first << " " << p2.second.first << " " << p2.second.second << endl;

    pair<int, int> arr[] = {{1, 2}, {2, 5}, {5, 1}};
    cout << arr[1].second << endl;
    cout << arr[2].first;
}

int main()
{
    explainPair();
    return 0;
}