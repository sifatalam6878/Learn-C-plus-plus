#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
      int val;
      Node* next;
      Node* prev;

      Node(int val)
      {
        this->val= val;
        this->next= NULL;
        this->prev = NULL;
      }
};

class myQueue
{
    public:
    Node* head = NULL;
    Node* tail = NULL;
    int sz = 0;

    void push(int val)  // complexity O(1)
    {
       sz++; 
       Node* newnode = new Node(val);
       if(head == NULL)
       {
        head = newnode;
        newnode->prev = tail;
        tail = newnode;
        return;
       }
       tail->next = newnode;
       tail = newnode;
    }

    void pop()  // complexity O(1);
    {
        sz--;
        Node* deleteNode = head;
        head = head->next;
        delete deleteNode;
        if(head == NULL)
        {
            tail = NULL;
            return;
        }
        head->prev = NULL;

    }

    int front()  // complexity O(1)
    {
        return head->val;
    }

    int back()  // complexity O(1)
    {
        return tail->val;
    }

    int size()  // complexity O(1)
    {
        return sz;
    }

    bool empty()
    {
        return head == NULL; 
    }


};

int main()
{
    myQueue q;
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
       int val;
       cin >> val;
       q.push(val); 
    }
    while(!q.empty())
    {
       cout << q.front() << endl;
       q.pop();
    }
    return 0;
}