#include<bits/stdc++.h>
using namespace std;

// set --> sorted & Unique
void explainSet() {
    set<int>st;
    st.insert(1); // {1}
    st.emplace(2); // {1,2}
    st.insert(2); // {1,2}
    st.insert(4); // {1,2,4}
    st.insert(3); // {1,2,3,4}

    // Functionality of insert in vector
    // can be used also, that only increases effectively

    // begin(), end(), rbegin(), rend(), size(),
    // empty() and swap() are same as those of above

    // {1,2,3,4,5}
    auto it = st.find(3); // 'it' is an iterator which point to 3 (stores address)

    // {1,2,3,4,5}
    auto it = st.find(6);
    // if an element is not present in the set , then 'it' will
    // point right after to st.end() (i.e. points after '5')

    // {1,4,5}
    st.erase(5); // erases 5 and maintains the sorted order
    // takes logarithmic time
    // or st.erase(iterator) , it takes constant time

    int cnt = st.count(1); // it give either '0' or '1' occurances in the set 

    auto it = st.find(4)
    st.erase(it); // it takes constant time
    
    // {1,2,3,4,5}
    auto it = st.find(2);
    auto it = st.find(4);
    st.erase(it1,it2); // after erase {1,4,5} (first,last)

    // lower_bound() and upper_bound() function works in the same way
    // as in vector it does

    // This is the syntax
    auto it = st.lower_bound(2);
    auto it = st.upper_bound(3);
    // refer the video

    // all set operations happens in O(logN)



}

int main()
{
    return 0;
}