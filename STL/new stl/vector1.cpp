#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec; // 0

    // vector is implemented as dynamic array
    /*
    vector initialization:
    1. vetor<int> vec;
    2. vector<int> vec = {1,2}
    3. vecotr<int> vec(3,10)  --> size = 3, value = 10
    4. vecotr<int> vec2(vec1)
    */

    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    vec.emplace_back(6);

    vec.pop_back();
    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;

    // front or back --> returns front and back elements of vector
    cout << "front " << vec.front() << endl;
    cout << "Back" << vec.back() << endl;

    cout << "val at ind 2 is " << vec[2] << " or " << vec.at(2) << endl;
    cout << vec.size() << endl;
    cout << vec.capacity() << endl;

    /* erase, insert --> costly due to O(n) time complexity*/
    // vec.erase(vec.begin());

    // vec.erase(vec.begin() + 2); // vec.begin() is an iterator not a pointer

    // to remove a range of elements --> vec.erase(start,end) , here end is not included, start can be vec.begin()

    vec.erase(vec.begin() + 1, vec.begin() + 3);
    // ***NOTE: erase and clear changes only size but not the capacity of the vector

    // insert function --> vec.insert(postion,value) , here the position is iterator
    vec.insert(vec.begin() + 2, 100);

    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;

    // clear  function --> it only deletes the elements from the vector but the internal capacity of vector remains same
    vec.clear();

    cout << "size: " << vec.size() << endl;
    cout << "Capacity: " << vec.capacity() << endl;

    // empty function --> tells wheather the function is empty or not
    cout << "Is Empty: " << vec.empty() << endl;
    return 0;
}

/*
Sequencial containers:
1. Vector
2. list
3. Deque

Non- Sequencial containders:
1. stack
2. Queue
3. priority queue
4. map


--> push_back and emplace_back difference can be seen the pair container
*/