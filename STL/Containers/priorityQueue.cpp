#include <bits/stdc++.h>
using namespace std;

void explainPQ()
{
    priority_queue<int> pq;

    // max heap (here the largest one is stored on the top of queue)
    pq.push(5);     // {5}
    pq.push(2);     // {5,2}
    pq.push(8);     // {8,5,2}
    pq.emplace(10); // {10,8,5,2}

    cout << pq.top(); // prints 10

    pq.pop(); // {8,5,2}

    cout << pq.top(); // prints 8

    // size swap empty function same as others

    // Minimum Heap (min element stored on top)
    priority_queue<int, vector<int>, greater<int>> pq;
    pq.push(5);     // {5}
    pq.push(2);     // {2,5}
    pq.push(8);     // {2,5,8}
    pq.emplace(10); // {2,5,8,10}

    cout << pq.top(); // prints 2

    // time complexity: push,emplace, pop --> logN, top --> O(1)
}

int main()
{
    return 0;
}