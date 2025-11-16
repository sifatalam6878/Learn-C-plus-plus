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
        next = NULL;
        prev = NULL;
    }
};
class mySt
{
    public:
    Node* top;
    int sz;
    mySt()
    {
        top = NULL;
        sz = 0;
    }
    void push(int val)
    {
        sz++;
        Node* newnode = new Node(val);
        if(top == NULL)
        {
            top = newnode;
        }
        else
        {
            newnode->next = top;
            top->prev = newnode;
            top = newnode;
        }
    }
    void pop()
    {
        if(top == NULL)
        {
          return;
        }
        sz--;
        Node* deleteNode = top;
        top = top->next;
        if (top != NULL)
        {
            top->prev = NULL;
        }
        delete deleteNode;
    }

    int topVal()
    {
        if(top == NULL)
        {
            return -1;
        }
        return top->val;
    }
    int size()
    {
        return sz;
    }
    bool empty()
    {
        return top == NULL;
    }
};

class myQ
{
    public:
    Node* head;
    Node* tail;
    int sz;
    myQ()
    {
        head = NULL;
        tail = NULL;
        sz = 0;
    }
    void push(int val)
    {
        sz++;
        Node* newNode = new Node(val);
        if(head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    void pop()
    {
        if(head == NULL)
        {
          return;
        }
        sz--;
        Node* deleteNode = head;
        head = head->next;
        if(head == NULL)
        {
            tail = NULL;
        }
        else
        {
            head->prev = NULL;
        }
        delete deleteNode;
    }
    int front()
    {
        if(head == NULL)
        {
            return -1;
        }
        return head->val;
    }
    int size()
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
    int n,m;
    cin >> n>>m;

    if(n != m)
    {
        cout <<"NO"<< endl;
        return 0;
    }
    mySt st;
    myQ q;
    for(int i=0;i<n;i++)
    {
        int val;
        cin >> val;
        st.push(val);
    }
    for(int i=0;i<m;i++)
    {
        int val;
        cin >> val;
        q.push(val);
    }
    bool same = true;
    while(!st.empty() && !q.empty())
    {
        if (st.topVal() != q.front())
        {
            same = false;
            break;
        }
        st.pop();
        q.pop();
    }

    if(same)
    {
        cout <<"YES"<< endl;
    }
    else
    {
        cout <<"NO"<< endl;
    }

    return 0;
}
