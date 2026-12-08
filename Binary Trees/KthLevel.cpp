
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

void KthLevel (Node* root , int k)
{
    if (root == NULL)
    {
        return;
    }

    if (k == 1)
    {
        cout << root->data << endl;
        return;
    }

    KthLevel(root->left, k-1);
    KthLevel(root->right, k-1);
}

int main()
{
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(7);

    root->right->left = new Node(4);
    root->right->right = new Node(5);

    int k = 3;

    KthLevel(root, k);

    return 0;
}
