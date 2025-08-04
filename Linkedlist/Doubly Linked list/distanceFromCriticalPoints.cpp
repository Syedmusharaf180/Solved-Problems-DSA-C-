/*
A Critical point in a linked list is defined as either a local maxima or a local minima. Given a linked list tail,
return an array of length 2 containing [minDistance,maxDistance] where minDistance is the minimum distance between
any two distinct critical points and maxDistance is the maximum distance between any two distinct critical points.
If there are fewer than two critical points, return [-1,-1].

Note that a node can only be a local maxima/minima if ther exists both a previous node and a next node.

E.g:   1<->5<->2<->6<->3  , cp are (max: 5,6; min: 2)
       1<->2<->3<->4<->5  , no cp in the dll

max dist = last - first
min dist = min(mindist,currpos - last) , since we are calculating min dist so initialize with INT_MAX
(minDistance is the minimum distance between any two distinct critical points , note that it is not blw only first and next critical point)

*/
#include <iostream>
#include <vector>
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

              tail->next = new_node;
              new_node->prev = tail;
              tail = new_node;
              return;
       }

       void display()
       {
              Node *temp = head;
              while (temp != NULL)
              {
                     cout << temp->val;
                     if (temp->next != NULL)
                     {
                            cout << "<->";
                     }
                     temp = temp->next;
              }
       }
};

bool isCriticalPoint(Node *&currNode)
{
       if (currNode->prev->val < currNode->val && currNode->next->val < currNode->val) // local maxima
       {
              return true;
       }

       if (currNode->prev->val > currNode->val && currNode->next->val > currNode->val) // local minimum
       {
              return true;
       }
       return false;
}

vector<int> distanceBetweenCriticalPoints(Node *head, Node *tail)
{

       vector<int> ans(2, INT_MAX);
       int firstCP = -1, lastCP = -1;

       Node *currNode = tail->prev;
       if (currNode == NULL)
       {
              ans[0] = ans[1] = -1;
              return ans;
       }

       int currPos = 0;
       while (currNode->prev != NULL)
       {
              if (isCriticalPoint(currNode))
              {
                     if (firstCP == -1) // when it is first CP then first  = -1
                     {
                            firstCP = lastCP = currPos;
                     }
                     else
                     {
                            // if it is not first cp
                            ans[0] = min(ans[0], currPos - lastCP); // for finding min distance
                            ans[1] = currPos - firstCP;             // max distance
                            lastCP = currPos;
                     }
              }
              currPos++;
              currNode = currNode->prev;
       }

       if (ans[0] == INT_MAX)
       {
              ans[0] = ans[1] = -1;
       }
       return ans;
}

int main()
{
       DoublyLinkedlist dll;
       dll.insert(1);
       dll.insert(5);
       dll.insert(2);
       dll.insert(6);
       dll.insert(3);
       dll.display();
       cout << endl;
       vector<int> ans = distanceBetweenCriticalPoints(dll.head, dll.tail);
       cout << ans[0] << " " << ans[1] << endl;
       return 0;
}