// Internally it uses max-heap  & min-heap structure these both are complete binary trees, priority queue internally forms a tree
// max-heap --> it is a tree where max element at the root
// min-heap --> it is a tree where min element at the root
// not need to include, can be implement using #include <queue>
#include <iostream>
#include <queue>
using namespace std;

int main()
{
    /* largest element has highest priority in max heap, when we pop then largest will be poped first then next largest*/
    priority_queue<int> q;

    q.push(5);
    q.push(3);
    q.push(10);
    q.push(4);

    while (!q.empty())
    {
        cout << q.top() << " ";
        q.pop();
    }
    cout << endl;

    /*
    By default in this largest element has highest priority, but if want to smaller element to come into top then
    in that case we can built a revers order priority queue.

    >> priority_queue<int,vector<int>,greater<int>> q;

    here 'greater<int>' , this is called "Functor" (it is a function object which can be passed to get some work done)
    or we can assume it as comparators(which mean these are type of fucntions which tells the logic about how comparison should carry out)
    */

    // operations in priority queue: push, emplace, top, pop, size, empty

    // T.C: push,emplace, pop --> O(logn) due to tree interally,  top --> O(1)
    return 0;
}