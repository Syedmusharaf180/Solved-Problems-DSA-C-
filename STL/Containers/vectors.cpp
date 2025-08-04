#include<iostream>
#include<vector>
using namespace std;

void explainVector(){
    cout<<"A vector is a dynamic array. It can be used to store any type of data."<<endl;

    vector<int> v;

    v.push_back(1);
    v.emplace_back(2);  // it is faster than push_back ?

    // vector of pair datatype
    vector<pair<int, int>>vec;

    v.push_back{1,2};
    v.emplace_back(1,2);


    // already filled
    vector<int> v(5,100);  // v{size,value} =>{100,100,100,100,100}

    vector<int> v(5); // some garbage value depends on compiler
    // {0,0,0,0,0}

    vector<int> v1(5,20);
    vector<int> v2(v1); // copying v1 into vector into v2


    // accessing elements
    cout<<v[0]<<" "<<v.at(0);
    
    // iterator
    vector<int>::iterator it = v.begin();
    // here 'it' is pointing to the memory location at the begining of vector(same as pointer)
    it++;
    cout<<*(it)<<" "; // we need to use '*' to print the element present at that address

    it = it+2;
    cout<<*(it)<<" ";

    // other ways to point an iterator
    vector<int>::iterator it = v.end(); // e.g. {10,20,30,40}, here the end 
    // will point right after '40' but not at '40', we need to do 'it--' to access '40'

    vector<int>::iterator it = v.rend(); // rend --> reverse end
    // here it will point right before the '10' (i.e. reverse end)

    vector<int>::iterator it = v.rbegin(); // rbegin --> reverse begin
    // here it will point at the last element i.e. '40' and on 'it++' it move in reverse direction i.e. on '30'
    // everthing is in reverse order

    cout<<v.back()<<" "; // the last element i.e. 30


    // printing the entire vector
    for(vector<int>::iterator it = v.begin(); it !=v.end(); it++)
    {
        cout<< *(it)<<" ";
    }

    // or we can use 'auto' keyword which automatically declares the iterator or type, so vector<int>::iterator is not required
    for(auto it = v.begin(); it != v.end(); it++){
        cout<< *(it)<<" ";
    }

    // or
    for(auto it : v){
        cout<< it << " ";
    }

    // Deletion in vector
    // .erase(iterator) , iterator's address
    // {10,20,12,23}
    v.erase(v.begin()+1);  // here v.begin()+1 is the address of '20' i.e. 2nd element
    // output: {10,12,23}  , the vector will be reshuffle
    
    //  to delete a couple of element
    // .erase(start,end)  **>here end address is the after the element(i.e. start is included & end is not included(upto end-1))
    // {10,20,12,23,35}
    v.erase(v.begin()+1,v.begin()+3); // output: {10,23,35}

    // Insert Function

    vector<int> v(2,10); // {100,100}
    v.insert(v.begin(),300); // {300,100,100}
    v.insert(v.begin()+1,350); // {300,350,100,100}
    //more than one element insertion
    v.insert(v.begin()+1,2,10); // .insert(address,no.of time, element)
    // {300,10,10,350,100,100}

    // inserting one vector into the other
    vector<int> copy(2,50); // {50,50}
    v.insert(v.begin(),copy.begin(),copy.end()); // {50,50,300,10,10,350,100,100}

    // {10,20}
    v.pop_back(); // {10}

    // v1 -> {10,20}
    // v2 -> {30,40}
    v1.swap(v2); // v1 -> {30,40}, v2 -> {10,20}

    v.clear(); // erases the entire vector

    cout<<v.empty(); // if empty returns 'ture', if not 'false'


}

int main()
{
    return 0;
}