#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* input_tree()
{
    int val;
    cin >> val;
    Node* root;
    if(val==-1) return NULL;
    root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while(!q.empty())
    {
        Node* p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;

        if(l != -1)
        {
            p->left = new Node(l);
            q.push(p->left);
        }
        if(r != -1)
        {
            p->right = new Node(r);
            q.push(p->right);
        }
    }
    return root;
}

void print_level(Node* root, int level)
{
    if(root == NULL)
    {
        cout <<"Invalid"<< endl;
        return;
    }
    queue<Node*> q;
    q.push(root);
    int current_level = 0;

    while(!q.empty())
    {
        int size = q.size();
        vector<int> nodes_at_level;

        for(int i=0;i<size;i++)
        {
            Node* temp = q.front();
            q.pop();

            nodes_at_level.push_back(temp->val);
            if(temp->left != NULL)q.push(temp->left);
            if(temp->right != NULL)q.push(temp->right);
        }

        if(current_level == level)
        {
            if(nodes_at_level.empty())
            {
                cout <<"Invalid"<<endl;
                return;
            }
            for (int i=0;i<nodes_at_level.size();i++)
            {
                cout<<nodes_at_level[i]<< " ";
            }
            cout << endl;
            return;
        }
        current_level++;
    }

    cout <<"Invalid"<< endl;
}

int main()
{
    Node* root = input_tree();
    int level;
    cin >> level;
    print_level(root,level);
    return 0;
}
