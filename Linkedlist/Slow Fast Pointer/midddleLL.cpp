/*Finding the middle of linkedlist using brute force approach(by counting nodes, t.c : O(n), s.c : O(1))
Odd count: 1 middle node, Even count: 2 middle nodes (take the second middle one)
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

int getLength(Node *head)
{
    Node *temp = head;
    int len = 0;
    while (temp != NULL)
    {
        len++;
        temp = temp->next;
    }
    return len;
}

int middleNode(Node *head)
{

    int ct = getLength(head);
    cout << ct << endl;

    int mid_index = ct / 2;
    while (mid_index--)
    {
        head = head->next;
    }

    return head->val;
}

int main()
{
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    // head->next->next->next->next->next = new Node(6);

    cout << middleNode(head) << endl;
    return 0;
}

// t.c : O(2*n), s.c : O(1)