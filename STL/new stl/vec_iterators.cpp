#include <iostream>
#include <vector>
using namespace std;

int main()
{

    /* vector iterators:( used for looping over vectors --> they are used for direct acessing of memory loaction)
        1. vec.begin --> points to starting of vector , to get value we can use dereference operator e.g. *(vec.begin()) => 1
        2. vec.end --> points to next location of "n-1" element in the vector i.e. to a garbage value
        3. rbegin --> reverse begin --> points to last element of vec
        4. rend --> reverse end --> points to before value of first element of vec i.e. garbage value
        */
    vector<int> vec = {1, 2, 3, 4, 5};

    // cout << "vec.begin : " << vec.begin() << endl;  --> will get an error while print coz it just points to location where the value is present
    cout << "vec.begin : " << *(vec.begin()) << endl;
    cout << "vec.end : " << *(vec.end()) << endl;                // as it points to next to '5' i.e. garbage value
    cout << "Last value of vector:" << *(vec.end() - 1) << endl; // gives the last value of the vector

    // loops using iterators

    // forward
    vector<int>::iterator it; // can be replace with 'auto' keyword
    for (it = vec.begin(); it != vec.end(); it++)
    {
        cout << *(it) << " ";
    }
    cout << endl;

    // backward --> we use reverse iterator
    // 'auto' keyword used to define the variable automatically
    for (auto itr = vec.rbegin(); itr != vec.rend(); itr++)
    {
        cout << *(itr) << " ";
    }

    return 0;
}