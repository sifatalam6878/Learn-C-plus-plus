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
void insert_at_head(Node* &head, int val)
{
    Node* newnode = new Node(val);
    newnode->next = head;
    head = newnode;
}

void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void insert_at_any_position(Node* &head, int index, int val)
{
    Node* newnode = new Node(val);
    Node* temp = head;
    for (int i = 0; i < index-1; i++)
    {
        if(temp == NULL)
        {
            cout << "Invalid" << endl;
            return;
        }
        temp = temp->next;
    }
    if(temp == NULL)
    {
        cout << "Invalid" << endl;
        return;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}

void print_linked_list(Node* head)
{
    if(head == NULL)
    {
        cout << "Invalid" << endl;
        return;
    }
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
    while(true)
    {
        cin >> val;
        if(val == -1)
        {
          break;
        } 
        insert_at_tail(head, tail, val);
    }

    int q;
    cin >> q;

    while(q--)
    {
        int index,value;
        cin >> index >> value;
        if(index == 0)
        {
            insert_at_head(head,value);
        }
        else
        {
            Node* temp = head;
            int size = 1;
            while(temp != NULL)
            {
                size++;
                temp = temp->next;
            }
            if(index == size)
            {
                insert_at_tail(head, tail, value);
            }
            else if(index<size)
            {
                insert_at_any_position(head, index, value);
            }
            else
            {
                cout << "Invalid" << endl;
            }
        }
        print_linked_list(head);
    }

    return 0;
}
