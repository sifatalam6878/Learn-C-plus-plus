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
 void insert_at_tail(Node* &head,Node* &tail,int val)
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
 void middle_print(Node* head)
 {
    if(head == NULL)
    {
        return;
    }
    int size = 0;
    Node* temp = head;
    while(temp != NULL)
    {
        size++;
        temp = temp->next;
    }

    temp = head;
    int mid = size /2;

    if(size % 2 == 1)
    {
        for(int i =0;i<mid;i++)
        {
            temp = temp->next;
        }
        cout << temp->val << endl;
    }

    else
    {
        for(int i=1;i<mid;i++)
        {
            temp = temp->next;
        }

        cout << temp->val << " " << temp->next->val << endl;
    }
 }
int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(true)
    {
        cin >> val;
        if(val == -1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
     middle_print(head);
    return 0;
}