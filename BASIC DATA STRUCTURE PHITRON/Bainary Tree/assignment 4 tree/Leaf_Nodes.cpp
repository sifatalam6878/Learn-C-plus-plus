#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node *left;
    Node *right;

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
    if(val == -1)
        root = NULL;
    else
        root = new Node(val);
    queue<Node*> q;
    if(root)
      q.push(root);
    while(!q.empty())
    {
        Node *p =q.front();
        q.pop();

        int l,r;
        cin >> l>> r;
        Node *myLeft,*myRight;
        if(l == -1)
          myLeft = NULL;
        else
            myLeft = new Node(l);
        if(r == -1)
         myRight = NULL;
        else
            myRight = new Node(r);

        p->left = myLeft;
        p->right = myRight;

        if(p->left)
            q.push(p->left);
        if(p->right)
          q.push(p->right);
    }

    return root;
}

void collect_leaf_node(Node* root,vector<int> &leafs)
{
    if(root== NULL)
        return;

    if(root->left == NULL&& root->right ==NULL)
    {
        leafs.push_back(root->val);
        return;
    }

    collect_leaf_node(root->left,leafs);
    collect_leaf_node(root->right,leafs);
}

int main()
{
    Node* root = input_tree();
    vector<int> leafNode;

    collect_leaf_node(root, leafNode);
    sort(leafNode.begin(),leafNode.end(),greater<int>());

    for(int val : leafNode)
    {
        cout <<val << " ";
    }
    cout << endl;
    
    return 0;
}
