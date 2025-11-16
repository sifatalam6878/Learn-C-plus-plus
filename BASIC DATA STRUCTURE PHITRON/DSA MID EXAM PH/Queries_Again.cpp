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
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void print_forward(Node* head)
{
    cout << "L -> ";
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

void print_backward(Node* tail)
{
    cout << "R -> ";
    Node* temp = tail;
    while(temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->prev;
    }
    cout << endl;
}

void insert_at_idx(Node*& head, Node*& tail, int idx, int val)
{
    Node* newNode =new Node(val);
    if(idx== 0)
    {
        if(head== NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }
    else
    {
        Node* temp= head;
        int currentidx = 0;

        while(temp!= NULL && currentidx <idx -1)
        {
            temp =temp->next;
            currentidx++;
        }

        if(temp==NULL)
        {
            cout << "Invalid" << endl;
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        newNode->prev = temp;

        if(temp->next != NULL)
        {
            temp->next->prev = newNode;
        }
        else
        {
            tail = newNode;
        }
        temp->next = newNode;
    }

    print_forward(head);
    print_backward(tail);
}

int main()
{
    int q;
    cin >>q;

    Node* head = NULL;
    Node* tail = NULL;

    while(q--)
    {
        int x,v;
        cin >> x>>v;
        insert_at_idx(head,tail,x,v);
    }

    return 0;
}
