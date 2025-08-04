/*
To find middle node of ll, we use Hare Tortoise Algorithm(also know as Floyd's Cycle finding algorithm)
Traverse ll using a slow pointer(slow_ptr) and a fast pointer(fast_ptr). Move the slow pointer to the next
node(one node forward) and the fast pointer to the next of the next node(two nodes forward). When the fast
pointer reaches the last node or NULL, then the slow pointer will reach the middle of  the linked list.

In case of odd number of nodes in the ll, slow_ptr wil reach the middle node when fast_ptr will reach the last
node and in case of even number of nodes in the ll , slow_ptr will reach the middle node(second middle one) when fast_ptr will become NULL

even: fast_ptr== NULL  => 1->2->3->4->5->6->NULL , middle: 4
odd:  fast_ptr->next==NULL => 1->2->3->4->5->NULL, middle: 3
*/
#include <iostream>
// using namespace std;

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

int middleNode(Node *head)
{
    Node *slow_ptr = head;
    Node *fast_ptr = head;

    // traversing tru the ll where slow_ptr moves ahead by one and fast_ptrt by two steps utill fast_ptr reaches null of last node
    while (slow_ptr != NULL && fast_ptr->next != NULL) // when we use fast_ptr != NULL condition, then in case of odd nodes, at last iteration when try to point fast_ptr = fast_ptr->next->next, here fast_ptr->next is NULL, but fat_otr->next->next points to nothing , when doesn't print any thing when this function is call so we check fast_ptr->next != NULL in advane to avoid this
    {
        slow_ptr = slow_ptr->next;
        fast_ptr = fast_ptr->next->next;
    }
    // after traversing the slow_ptr will points to middle node of ll
    return slow_ptr->val;
}

int main()
{
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    Node *temp = head;
    while (temp)
    {
        std::cout << temp->val << "->";
        temp = temp->next;
    }
    std::cout << "NULL" << std::endl;

    int ans = middleNode(head);
    std::cout << ans;
    return 0;
}

// t.c : O(n), s.c : O(1)