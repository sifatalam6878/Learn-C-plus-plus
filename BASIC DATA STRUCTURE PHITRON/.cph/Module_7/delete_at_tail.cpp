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
    tail = newnode; // head tail 2 ta kei update korte hoba
    return;
   }
     tail->next = newnode;
     tail=tail->next; // aita k (tail = newnode) o leka jay  // just tail ta k update kore dilam;

}

 void print_linked_list(Node* head)
 {
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp->val << endl;
        temp = temp->next;
    }
 }

 void delete_at_tail(Node* &head, Node* &tail, int indx)
 {
   Node* temp = head;
   for(int i=1;i<indx;i++)
   {
    temp = temp->next;
   } 
    Node* deletenode = temp->next;
    temp->next = temp->next->next;
    delete deletenode;
    tail = temp;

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

     cout << "tail = " << tail->val << endl;
    delete_at_tail(head,tail,3);
    //delete_at_head(head);
      print_linked_list(head);
      cout << "tail = " << tail->val << endl;



    return 0;
}
