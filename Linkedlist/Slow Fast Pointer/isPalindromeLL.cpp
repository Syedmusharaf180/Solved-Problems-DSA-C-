/*
Given head of ll, determine if the linkedlist is a palindrome or not.alignas
1->2->3->3->2->1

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
            new_node->next = head;
            head = new_node;
            return;
        }

        Node *temp = head;
        while (temp->next)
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

Node *findMiddle(Node *head)
{

    // 1->2->3->4->5->NULL
    Node *slow = head;
    Node *fast = head;

    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

bool palindrome(Node *head)
{
    // 1. Find middle element
    // 2. Reverse the links of second half linked ll's
    // 3. Traverse both ll's check wheater both ll's same values
    Node *middle = findMiddle(head);

    // 1->2->3->3->2->1->NULL
    Node *curr = middle->next;
    Node *prev = middle;
    middle->next = NULL;

    while (curr)
    {
        Node *nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }

    Node *head1 = head;
    Node *head2 = prev;
    // for e.g. 1->2->3->2->1->NULL,  when we split this odd ll, then 1st ll: 1->2->3->NULL, 2nd ll : 1->2->3->NULL
    // Traverse with the head with lesser length of ll, i.e. head2 so that palindrome can be identified
    while (head2)
    {
        if (head1->val != head2->val)
        {
            return false;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    return true;
};

int main()
{
    Linkedlist l;
    l.insert(1);
    l.insert(2);
    l.insert(3);
    l.insert(3);
    l.insert(2);
    l.insert(1);
    l.display();

    cout << palindrome(l.head);
    return 0;
}