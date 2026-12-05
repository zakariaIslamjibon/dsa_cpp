#include <iostream>
#include <vector>

using namespace std;

class Node{
    public:

    int data;
    Node* left;
    Node* right;

    Node(int value)
    {
        data = value;
        left = right = NULL;
    }
};

static int idx = -1;
Node* buildTree(vector<int> preorder)
{
    idx++;
    if (preorder[idx] == -1)
    {
        return NULL;
    }

    Node* root = new Node(preorder[idx]);

    root->left = buildTree (preorder);
    root->right = buildTree (preorder);
    return root;

}

 int height(Node* root)
 {
    if (root == NULL)
    {
        return 0;
    }

    int leftHei = height(root->left);
    int rightHei = height(root->right);
    return max(leftHei, rightHei) + 1;
 }

 int count(Node* root)
 {
    if (root == NULL)
    {
        return 0;
    }

    int leftCount = count(root->left);
    int rightCount = count(root->right);

    return leftCount+rightCount+1;
 }

 int nodeSum(Node* root)
 {
    if (root == NULL)
    {
        return 0;
    }

    int leftSum = nodeSum(root->left);
    int rightSum = nodeSum(root->right);
    return leftSum+rightSum+root->data;
 }
    

int main()
{
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Node* root =  buildTree(preorder);

    cout << "height : " << height(root) << endl;
    cout << "count  : " << count(root) << endl;
    cout << "Node SUM : " << nodeSum(root) << endl;

 
    return 0;
}