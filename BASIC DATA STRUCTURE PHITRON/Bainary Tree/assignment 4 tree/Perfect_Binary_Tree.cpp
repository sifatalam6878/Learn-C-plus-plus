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
    Node* root = nullptr;
    if(val != -1)
    {
        root = new Node(val);
        queue<Node*> q;
        q.push(root);

        while (!q.empty())
        {
            Node* node = q.front();
            q.pop();

            int leftVal, rightVal;
            cin >> leftVal >> rightVal;

            if(leftVal != -1)
            {
                node->left = new Node(leftVal);
                q.push(node->left);
            }
            if(rightVal != -1)
            {
                node->right = new Node(rightVal);
                q.push(node->right);
            }
        }
    }
    return root;
}
int calculateDepth(Node* root)
{
    if(!root) return 0;
    int leftDepth = calculateDepth(root->left);
    int rightDepth = calculateDepth(root->right);
    return max(leftDepth, rightDepth) + 1;
}

bool isPerfectBinaryTree(Node* root, int depth, int level = 0)
{
    if(!root) return true;

    if(!root->left && !root->right)
    {
        return (level == depth - 1);
    }

    if(!root->left || !root->right)
    {
        return false;
    }

    return isPerfectBinaryTree(root->left,depth,level+1) && isPerfectBinaryTree(root->right,depth,level+1);
}

bool checkPerfect(Node* root)
{
    int depth = calculateDepth(root);
    return isPerfectBinaryTree(root,depth);
}

int main()
{
    Node* root = input_tree();
    
    if(checkPerfect(root))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}
