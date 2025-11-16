#include <bits/stdc++.h>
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

void insert_at_head(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);
    newnode->next = head;
    head = newnode;
    if(tail == NULL)
    {
        tail = newnode;
    }
}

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

void delete_at_any_pos(Node* &head,Node* &tail, int index)
{
    if (head == NULL)
    {
        return; 
    }
    if(index == 0)
    {
        Node* temp = head;
        head = head->next;
        if(head == NULL)
        {
            tail = NULL; 
        }
        delete temp;
        return;
    }

    Node* temp = head;
    for (int i =1; i<index && temp->next != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp->next == NULL)
    {
        return; 
    }

    Node* deletenode = temp->next;
    temp->next = temp->next->next;
    if(deletenode == tail)
    {
        tail = temp; 
    }
    delete deletenode;
}

void print_linked_list(Node* &head)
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

    int q;
    cin >>q;

    while(q--)
    {
        int x, val;
        cin >>x >>val;

        if (x== 0)
        {
            insert_at_head(head,tail,val);
        }
        else if(x == 1)
        {
            insert_at_tail(head,tail,val);
        }
        else if(x==2)
        {
            delete_at_any_pos(head,tail,val);
        }

        print_linked_list(head);
    }

    return 0;
}