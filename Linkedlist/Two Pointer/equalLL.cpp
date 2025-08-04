/* Given 2 linked list, Tell if they are equal or not . Two LL are equal if they have same data and the arrangement of data is also same*/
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

    void insert(int val)
    {
        if (head == NULL)
        {
            Node *new_node = new Node(val);
            new_node->next = head;
            head = new_node;
        }
        Node *temp = head;
        // traversing to the end
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        Node *new_node = new Node(val);
        temp->next = new_node;
    }

    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};
/*
1. Nodes have equal value
2. Lenght should be same
3. Both ll's pointer at end should be NULL

note: 1->2->3->4->5
      1->2->4->4->5  , these are not equal
*/
bool equalLinkedlist(Node *head1, Node *head2)
{
    Node *ptr1 = head1;
    Node *ptr2 = head2;

    while (ptr1 != NULL && ptr2 != NULL)
    {
        if (ptr1->val != ptr2->val)
        {
            return false;
        }
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }

    // at this point either ptr1 is null or ptr2 is null or both are null
    return (ptr1 == NULL && ptr2 == NULL);
}

int main()
{
    Linkedlist ll1, ll2;

    // ll1.insert(1);
    ll1.insert(2);
    ll1.insert(3);

    ll1.display();

    ll2.insert(1);
    ll2.insert(4);
    ll2.insert(3);

    ll2.display();

    cout << equalLinkedlist(ll1.head, ll2.head);
    return 0;
}