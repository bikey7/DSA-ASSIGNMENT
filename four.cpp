#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

Node *insert(Node *root, int key)
{
    if (!root)
        return new Node(key);

    Node *curr = root;
    Node *parent = nullptr;

    while (curr)
    {
        parent = curr;
        if (key < curr->data)
            curr = curr->left;
        else if (key > curr->data)
            curr = curr->right;
        else
            return root;
    }

    if (key < parent->data)
        parent->left = new Node(key);
    else
        parent->right = new Node(key);

    return root;
}

void inorder(Node *root)
{
    if (!root)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node *root = nullptr;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    while (n--)
    {
        cin >> x;
        root = insert(root, x);
    }

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}
