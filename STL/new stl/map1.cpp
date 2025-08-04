// stores key-value pairs
// keys must be unique
// internally implemented as self balancing tree
// insert, erase, count --> O(logn)
#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<string, int> m;

    m["tv"] = 100;
    m["laptop"] = 100;
    m["microphone"] = 50;
    m["tablet"] = 120;
    m["watch"] = 50;

    cout << "The  no. of tv's :" << m["tv"] << endl;

    // insert, emplace
    m.insert({"camera", 25});
    m.emplace("phone", 60);

    // count --> returns no. of keys
    cout << "Count of Laptots = " << m.count("laptop") << endl;

    // erase
    m.erase("tv");

    // find --> used to find key-value pair, if it is found then it returns it's 'iterator' , if not found then we get 'm.end()'
    if (m.find("camera") != m.end())
    {
        cout << "found\n";
    }
    else
    {
        cout << "Not Found" << endl;
    }

    // size, empty functions are same as previous

    for (auto p : m) // here p is pair, it can be written as "for(pair<string, int> p: m)"
    {
        //** By default here the key-values are printed based on the ascending order of key (here lexicographically printed)
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}