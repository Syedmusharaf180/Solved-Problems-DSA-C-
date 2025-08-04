/*
Given the head of a doubly linked list. the values of the linked list are sorted in non-decreasing order. Find if there exists a pair
of distinct nodes such that the sum of their values is x. Return the pair in the form of a cector [l,r], where l and r are the values
stored in the 2 nodes pointed by the pointers. If there are multiple such pairs, return any of them . If there is no such pair return [-1,-1]

*/
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int data)
    {
        val = data;
        next = NULL;
        prev = NULL;
    }
};

class DoublyLinkedlist
{
public:
    Node *head;
    Node *tail;

    DoublyLinkedlist()
    {
        head = NULL;
        tail = NULL;
    }

    void insert(int data)
    {
        Node *new_node = new Node(data);
        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
            return;
        }

        // end of dll
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
        return;
    }

    void display()
    {
        Node *temp = head;
        while (temp)
        {
            cout << temp->val;
            if (temp->next)
            {
                cout << "<->";
            }
            temp = temp->next;
        }
        cout << endl;
    }
};

vector<int> pairSumDLL(Node *head, Node *tail, int x)
{
    // Brute froce two loop - T.C: O(n^2)
    // Optimized approach T.C: O(n), two pointer approach

    // check until following conditions are met
    // head == tail, head > tail or tail > head, when head->val + tail->val == x

    // ans vector
    vector<int> ans(2, -1);

    while (head != tail)
    {
        int sum = head->val + tail->val;
        if (sum == x)
        {
            ans[0] = head->val;
            ans[1] = tail->val;
            return ans;
        }

        // 2<->5<->6<->8<->10

        if (sum > x)
        { // since dll is non-decreasing order (increasing order), so we must take tail back to get value less than current obtained sum
            tail = tail->prev;
        }
        else
        {
            // if sum < x , then head should be moved forward to get greater value than the obtained one
            head = head->next;
        }
    }
    // if no such pair exist in dll then return vector with -1  , which is alread initialized
    return ans;
};

int main()
{
    DoublyLinkedlist dll;
    dll.insert(2);
    dll.insert(5);
    dll.insert(6);
    dll.insert(8);
    dll.insert(10);
    dll.display();
    vector<int> ans = pairSumDLL(dll.head, dll.tail, 11);
    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}