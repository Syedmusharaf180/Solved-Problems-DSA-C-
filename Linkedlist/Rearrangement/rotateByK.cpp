/*
Given the head of a linkedlist, rotate the list to the right by k places.
*/
#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int data)
    {
        val = data;
        next = NULL;
    }
};

class Linkedlist
{
public:
    Node *head = NULL;

    void insert(int data)
    {
        Node *new_node = new Node(data);

        if (head == NULL)
        {
            head = new_node;
            new_node->next = NULL;
            return;
        }

        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = new_node;
    }

    void display()
    {
        Node *temp = head;
        while (temp)
        {
            cout << temp->val << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

Node *
rotateByK(Node *head, int k)
{
    // 1. find n
    int n = 0;
    // 2. Find the tail node & tail->next = head;
    Node *tail = head;

    while (tail->next != NULL)
    {
        n++;
        tail = tail->next;
    }
    n++; // since it count the last node, as the above loop ends at second last node

    k = k % n;
    if (k == 0)
    {
        return head;
    }

    tail->next = head;

    // 3. Traverse n-k node,  (n-k)th node -> next = NULL , (n-k+1)th node --> new head after rotation
    Node *temp = head;
    for (int i = 1; i < n - k; i++)
    {
        temp = temp->next;
    }

    // temp is now pointing to (n-k) th node

    Node *newhead = temp->next;
    temp->next = NULL;
    return newhead;
}

int main()
{
    Linkedlist l;
    l.insert(1);
    l.insert(2);
    l.insert(3);
    l.insert(4);
    l.insert(5);

    l.display();
    l.head = rotateByK(l.head, 8);
    l.display();

    return 0;
}
// Brute force t.c : O(k*n);
// T.C: O(n+n-k)  --> O(2n-k)

/*
1->2->3->4->5->6

k = 1: 6->1->2->3->4->5
k = 2: 5->6->1->2->3->4
.
.
.
k = 5: 2->3->4->5->6->1
k = 6: 1->2->3->4->5->6  ( n==k) (equivalent to original ll without rotation)
k = 7: 6->1->2->3->4->5   (k=7, k%n , i.e. 7%6 = 1), same rotation as when k = 1  , k=  k%n

n-k: 1->2->3 , k nodes : 4->5->6

Brute force: For every iteration change head and tail, t.c : O(k*n)

Optimized:
newhead: 4 (n-k+1)th node, tail node: 3 (n-k)th node

algo:
1. Find n
2. Find tail node, tail->next = head
3. Traverse n-k nodes,  (n-k)th node->next = NULL, (n-k+1)th node -> new head

*/