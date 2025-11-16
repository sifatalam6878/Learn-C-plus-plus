#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
      int val;
      Node* next;
      Node(int val)
      {
        this->val= val;
        this->next= NULL;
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
     tail=newnode;

}

void insert_at_head(Node* &head, int val)
{
    Node* newnode = new Node(val);
    newnode->next = head;
    head = newnode;
}

void insert_at_any_pos(Node* &head, int indx,int val)
{
    Node* newnode = new Node(val);
    Node* temp = head;
    for(int i=1;i<indx;i++)
    {
        temp = temp->next;
    } 
    newnode->next = temp->next;
    temp->next = newnode;

}

 int size_linked_list(Node* head)
 {  
    int count = 0;
    Node* temp = head;
    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    return count;
 }

 void print_linked_list(Node* head)
 {
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
 }

int main()
{
     Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(true)  // or (While(1))
    {
        cin >> val;
        if(val==-1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
    int indx;
    while(cin >> indx >>val)
    {
      int size = size_linked_list(head);
      if(indx > size)
      {

        continue;
      }
      else if(indx == size)
      {
        insert_at_tail(head,tail,val);
      }
      else if(indx == 0)
      {
        insert_at_head(head,val);
      }
      else
      {
        insert_at_any_pos(head,indx,val);
      }
      print_linked_list(head);
    }
    return 0;
}
