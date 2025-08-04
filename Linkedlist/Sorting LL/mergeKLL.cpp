/*
You are given an array of k linked list , each linked list is sorted in ascending order. Merge all the linke lists into one sorted linked list and return it.alignas

Eg. ll1 : 1->7->8
    ll2 : 2->4->5
    ll3 : 3->6
At first, merge ll1 & ll2 same as merge two sorted lls, after this the resultant mergedll1_2 is merged with ll3 to get the final mergedKLL

*/
#include <iostream>
#include <vector>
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

Node *mergeLL(Node *&head1, Node *&head2)
{
    Node *dummyHeadNode = new Node(-1); // need to return dummyHeadNode->next give the head of merged lls

    Node *ptr1 = head1;
    Node *ptr2 = head2;
    Node *ptr3 = dummyHeadNode;

    while (ptr1 && ptr2)
    {
        if (ptr1->val < ptr2->val)
        {
            ptr3->next = ptr1;
            ptr1 = ptr1->next;
        }
        else
        {
            ptr3->next = ptr2;
            ptr2 = ptr2->next;
        }

        ptr3 = ptr3->next;
    }

    // linking the remaining elements to merged ll
    if (ptr1)
    {
        ptr3->next = ptr1;
    }
    else
    {
        ptr3->next = ptr2;
    }

    return dummyHeadNode->next;
};

Node *mergeKLL(vector<Node *> &lists) // this vector contains all the k heads of lls
{
    if (lists.size() == 0)
    {
        return NULL;
    }
    while (lists.size() > 1)
    {
        Node *mergedhead1_2 = mergeLL(lists[0], lists[1]);
        lists.push_back(mergedhead1_2);
        lists.erase(lists.begin());
        lists.erase(lists.begin());
    }
    return lists[0];
}

// vector -> head1 head2 head3 head4
// 1. head1 and head2 ll will be merged , and poped from vector, mergehead1_2 is pushed_back
// vector -> head3 head4 mergedhead1_2
// 2. head3 and head4 will be merged, and poped from vector, mergehead3_4 is pushed_back
// vector -> mergedhead1_2 mergedhead3_4
// 3. mergedhead1_2 and mergedhead3_4 will be merged, and poped from vector, mergedhead1_2_3_4 is pushed_back
// vector -> mergedhead1_2_3_4

int main()
{
    int k;
    cout << "Enter the value of K:" << " ";
    cin >> k;

    vector<Node *> lst;

    while (k--)
    {
        Linkedlist ll;

        int m;
        cout << "Enter no. of value in ll" << " ";
        cin >> m;
        for (int i = 0; i < m; i++)
        {
            int k;
            cin >> k;
            ll.insert(k);
        }
        lst.push_back(ll.head);
        ll.display();
    }
    // Linkedlist ll1;
    // ll1.insert(1);
    // ll1.insert(3);
    // ll1.insert(5);
    // ll1.display();

    // Linkedlist ll2;
    // ll2.insert(2);
    // ll2.insert(4);
    // ll2.insert(8);
    // ll2.display();

    // Linkedlist ll3;
    // ll3.insert(7);
    // ll3.insert(9);
    // ll3.display();

    // vector<Node *> lists;
    // lists.push_back(ll1.head);
    // lists.push_back(ll2.head);
    // lists.push_back(ll3.head);

    Linkedlist mergedLinkedl;
    mergedLinkedl.head = mergeKLL(lst);
    mergedLinkedl.display();
    return 0;
}