#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

Node *findMin(Node *root)
{
    while (root->left)
        root = root->left;
    return root;
}

Node *findMax(Node *root)
{
    while (root->right)
        root = root->right;
    return root;
}

int main()
{
    Node *root = new Node(20);
    root->left = new Node(10);
    root->right = new Node(30);

    cout << "Minimum value: " << findMin(root)->data << endl;
    cout << "Maximum value: " << findMax(root)->data;

    return 0;
}
