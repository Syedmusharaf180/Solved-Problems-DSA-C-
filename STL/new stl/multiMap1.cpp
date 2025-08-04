// it can store multiple keys and also duplicate keys as well and remaining functionality remains same
// due to multiple keys we cannot use the '[]' (square baracket notation) in this
// for insertion of data into multi map we use 'insert' and 'emplace'
// it is also present in '#include <map>' , we don't require any other include in our code
#include <iostream>
#include <map>
using namespace std;

int main()
{
    multimap<string, int> m;

    m.insert({"tv", 100});
    m.emplace("tv", 100);
    m.emplace("tv", 100);
    m.emplace("tv", 100);

    // to erase all key -vlaues using a particular key
    // m.erase("tv");

    // if we want to erase only one instance of duplicate key , then in that case we can pass the iterator of that particular key (actual memory location in general)
    m.erase(m.find("tv")); // when find() function finds 'tv' then it returns an iterator of that particular key

    // in normal it will print only tv 100, but the multi map prints every key-value including the duplicate one's
    for (auto p : m)
    {
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}