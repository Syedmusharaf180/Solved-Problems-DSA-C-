#include<bits/stdc++.h>
using namespace std;

void explainMap() {
    // map contains --> key, values
    // here keys are unique and sorted order and can be of any data type, there might be multiple value for a particular key

    map<int, int> mpp;
    
    map<int, pair<int, int> mpp;

    map< pair<int, int>, int> mpp;

    
    mpp[1] = 2;
    mpp.emplace({3,1});

    mpp.insert({2,4});  // [{1,2} {2,4} {3,1}]

    mpp[{2,3}] = 10;

    for(auto it : mpp) {
        cout<< it.first <<" "<<it.second<<endl;
    }

    // 1 2
    // 2 4
    // 3 1

    cout<< mpp[1]; // 2
    cout<< mpp[5]; // 0 or Null

    auto it = map.find(3); // it give iterator
    cout<<*(it).second;

    auto it = mpp.find(5); // here key 5 is not there
    // to it points to next to mpp.end()
    
    // this is the syntax
    auto it = mpp.lower_bound(2);
    
    auto it = mpp.upper_bound(3);

    // erase, swap, size, empty are same as above

}


int main()
{
    return 0;
}