#include <iostream>
using namespace std;

// singly circular linked list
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

class Circularlinkedlist
{
public:
    Node *head;

    Circularlinkedlist()
    {
        head = NULL;
    }

    void insertAtStart(int data)
    {
        Node *new_node = new Node(data);
        // if no node is present in cll
        if (head == NULL)
        {
            head = new_node;
            // since it is circular ll so the last node(i.e. new_node) should point to head
            new_node->next = head;
            return;
        }

        // if there are more than one node
        // then we need to find the tail node first
        Node *tail = head;
        while (tail->next != head)
        {
            tail = tail->next;
        }
        // now the tail points to last node i.e. the end node of cll
        tail->next = new_node;
        new_node->next = head;
        head = new_node; // while inserting at start lead to chane in head, i.e. new head would the newly inserted node
        return;
    }

    // don't have much significane but just for partice did it
    void insertAtend(int data)
    {
        if (head == NULL)
        {
            insertAtStart(data);
            return;
        }
        Node *new_node = new Node(data);
        Node *tail = head;
        while (tail->next != head)
        {
            tail = tail->next;
        }
        tail->next = new_node;
        new_node->next = head; // when we insert at the end of cll then we won't be changing the head of cll
        return;
    }

    // NOTE: insertion/deletion at start changes head , tail remains same
    // insertion/deletion at end changes tail, head remains same
    // insertion/deleteion at an arbitrary postion won't change head and tail, they remains same

    void insertAtKthposition(int data, int k)
    {
        if (k == 0)
        {
            insertAtStart(data);
            return;
        }

        Node *new_node = new Node(data);
        // e.g. : 2->1->5->3->7->9
        // lets assume 0 based indexing
        Node *temp = head;
        int count = 1;
        while (temp->next != head && count < k)
        {
            temp = temp->next;
            count++;
        }
        // here the temp will point to one node prev to the acutal count
        // i.e. if we want to insert at 3rd position then temp will point to
        // 2nd node i.e. 1
        new_node->next = temp->next;
        temp->next = new_node;
        return;
    }

    void updateAtKthPosition(int m, int k)
    {

        // lenght of ll
        int length = 0;
        Node *temp = head;
        while (temp->next != head)
        {
            length++;
            temp = temp->next;
        }

        // if position is greater the length of ll
        if (k > length)
        {
            cout << "Position is out on LL index" << endl;
            return;
        }

        if (k == 0)
        {
            head->val = m;
            return;
        }

        // arbitrary position
        int count = 1;
        Node *tail = head;

        while (tail->next != head && count < k)
        {
            tail = tail->next;
            count++;
        }

        // here tail will be at k-1th position
        tail->next->val = m;
        return;
    }

    void printCircular()
    {
        Node *temp = head;
        for (int i = 0; i < 25; i++)
        {
            cout << temp->val << "->";
            temp = temp->next;
        }
        cout << endl;
    }

    void deleteNodeAtStart()
    {
        // if no nodes present
        if (head == NULL)
        {
            return;
        }

        // if only 1 node present
        if (head->next == head)
        {
            free(head);
            return;
        }

        // at the start of cll
        Node *temp = head;
        Node *tail = head;

        // moving to the end of cll
        while (tail->next != head)
        {
            tail = tail->next;
        }

        // deleting node at starting
        head = head->next;
        tail->next = head;
        free(temp);
        return;
    }

    void deleteNodeAtEnd()
    {
        if (head == NULL)
        {
            return;
        }

        // need to traverse till the last second node of circular ll.
        Node *tail = head;
        while (tail->next->next != head)
        {
            tail = tail->next;
        }

        // note here the tail is pointing to last second node of cll
        Node *temp = tail->next; // here temp is last node of cll that needs to be deleted

        // now lets point last second node to head and remove the last node of cll
        tail->next = head; // pointing the last second node to head of cll
        free(temp);        // deleting last node from memory
        return;
    }

    void deleteNodeAtKthPosition(int k)
    {
        Node *temp = head;
        // considering 0 base indexing
        // 5->4->3->2->9->1->6

        int count = 1;

        // if k = 0;
        if (k == 0)
        {
            deleteNode();
            return;
        }

        // we will traverse till k-1 th position in cll
        while (temp->next != head && count < k)
        {
            temp = temp->next;
            count++;
        }

        // Now the temp pointing to k-1 th node in cll
        // 'temp->next' is the node which we want to delete

        // temp1 is the node which we  want to delete from cll
        Node *temp1 = temp->next;

        // delinking the node to delete temp1
        temp->next = temp->next->next;

        free(temp1); // deallocation of memory space of deleted node
        return;
    }

    void display()
    {
        Node *temp = head;

        do
        {
            cout << temp->val;
            if (temp->next != head)
            {
                cout << "->";
            }
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
};

int main()
{
    Circularlinkedlist cll;
    cll.insertAtStart(1);
    cll.insertAtStart(2);
    cll.insertAtStart(3);
    cll.insertAtStart(4);
    cll.insertAtStart(5);
    cll.insertAtend(6);
    cll.display();
    cll.insertAtKthposition(9, 4);
    cll.display();
    cll.deleteNodeAtKthPosition(4);
    cll.display();
    cll.deleteNodeAtStart();
    cll.display();
    cll.printCircular();
    cll.updateAtKthPosition(5, 4);
    cll.display();
    return 0;
}

/*
*** ADVANTAGES OF A CIRCULAR LINKEDLIST OVER A SINGULAR LINKED LIST ***
1. We can start traversing from any node to print all nodes until we reach visited node.
2. When we have to traverse the LL in circular fashion multiple times CLL is helpful.

*/