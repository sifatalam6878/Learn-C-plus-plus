#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
      int val;
      Node* next;
      Node(int val)
      {
        this->val = val;
        this->next = NULL;
      }
};

void insert_at_tail(Node* &head, Node* &tail, int val)
{
   Node* newnode = new Node(val);
   if(head == NULL)
   {
    head = newnode;
    tail = newnode;
    return;
   }
   tail->next = newnode;
   tail = newnode;
}

void found(Node* &head, int x)
{
    int indx = 0;
    Node* temp = head;
    while(temp != NULL)
    {
        if(temp->val == x)
        {
            cout<< indx<< endl;
            return;
        }
        temp =temp->next;
        indx
        ++;
    }
    cout << -1 << endl;
}

int main()
{   
    int t;
    cin >>t;
    while(t--)
    {
        Node* head = NULL;
        Node* tail = NULL;
        int val;
        while(true)
        {
            cin >>val;
            if(val== -1)
            {
                break;
            }
            insert_at_tail(head,tail,val);
        }
        int x;
        cin >>x;
        found(head,x);
    }

    return 0;
}
