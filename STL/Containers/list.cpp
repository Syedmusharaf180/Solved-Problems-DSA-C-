#include<bits/stdc++.h>
using namespace std;

void explainList(){
    // same as vector but it gives front operations as well
    list<int> ls;

    ls.puch_back(2); // {2}
    ls.emplace_back(4); // {2,4}

    ls.push_front(5); // {5,2,4}
    ls.emplace_front(); {2,4};

    // rest of the functions are same as vector
    // begin, end, rbegin, rend,clear,insert,size, swap
    
}

int main()
{
    return 0;
}