#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;

    q.push(1);
    q.push(2);
    q.emplace(3);

    while (!q.empty())
    {
        cout << q.front() << " "; // front() returns the first element in the queue
        q.pop();                  // pop in same order of insertion
    }
    cout << endl;

    /* size, empty, swap --> same as stack*/
    return 0;
}