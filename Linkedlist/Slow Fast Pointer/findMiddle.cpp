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
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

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

int findMiddle(Node *head)
{
    Node *slow = head;
    Node *fast = head;

    // odd: fast->next == NULL , even: fast == NULL
    // while (fast && fast->next)
    // {
    //     slow = slow->next;
    //     fast = fast->next->next;
    // }

    do
    {
        slow = slow->next;
        fast = fast->next->next;
    } while (fast && fast->next);

    return slow->val;
}

int main()
{
    Linkedlist ll;
    ll.insert(1);
    ll.insert(2);
    ll.insert(3);
    ll.insert(4);
    ll.insert(5);
    // ll.insert(6);
    ll.display();

    int middle_ele = findMiddle(ll.head);
    cout << middle_ele << endl;
    return 0;
}