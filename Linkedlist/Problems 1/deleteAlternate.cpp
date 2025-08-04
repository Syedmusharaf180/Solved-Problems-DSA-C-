/*
Given the head of a linkelist, delete every alternate element from the list starting from the second element.

Ex:  1 -> 2 -> 3 -> 4 -> 5  (odd)
After alternate deletion: 1 -> 3 -> 5

stopping condition:
1. curr->next == NULL (odd)
2. curr == NULL(even)

*/
#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* next;

    Node(int data){
        val = data;
        next = NULL;
    }
};

class LinkedList{
public:
    Node* head;

    LinkedList(){
        head = NULL;
    }

    void insertAtTail(int value){ // no need to pass head coz we are creating functions in linkedlist class 
        
        Node* new_node = new Node(value);
        if(head == NULL){ // linkedlist is empty
            head = new_node;
            return;
        }

        Node* temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = new_node;
    }

    void display(){ // no need to pass head
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<"->";
            temp = temp->next;
        } cout<<"NULL"<<endl;
    }
};

void deleteAlternateNodes(Node* &head){ // since we are writing this function outside the linkedlist class so, head must be passed

        Node* curr_node = head;
        while(curr_node != NULL && curr_node->next != NULL){ // for odd and even no. of nodes
            Node* temp = curr_node->next; // this is the node to be deleted
            curr_node->next = curr_node->next->next;
            free(temp);
            curr_node = curr_node->next;
        }
}


int main()
{
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);
    // ll.insertAtTail(6);
    ll.display();
    deleteAlternateNodes(ll.head); // passed with linkedlist class object 'll'
    ll.display();


    return 0;
}