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

void insert_at_tail(Node* &head, Node* &tail,int val)
{
   Node* newnode = new Node(val);
   if(head ==NULL)
   {
      head = newnode;
      tail= newnode;
      return;
   }
   tail->next =newnode;
   tail= newnode;
}

void duplicate(Node* &head)
{
    Node* i = head;
    while(i!= NULL)
    {
        Node* temp = i; 
        while(temp->next !=NULL)
        {
            if(i->val == temp->next->val)
            {
                Node* duplicateNode = temp->next;
                temp->next = duplicateNode->next;
                delete duplicateNode;
            }
            else
            {
                temp = temp->next;
            }
        }
        i = i->next;
    }
}

void print_linked_list(Node* head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        cout <<temp->val << " ";
        temp= temp->next;
    }
    cout << endl;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(true)
    {
        cin >>val;
        if(val ==-1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
    duplicate(head);
    print_linked_list(head);

    return 0;
}
