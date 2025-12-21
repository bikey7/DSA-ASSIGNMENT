#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

Node *search(Node *root, int key)
{
    while (root)
    {
        if (root->data == key)
            return root;
        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }
    return nullptr;
}

int main()
{
    Node *root = new Node(20);
    root->left = new Node(10);
    root->right = new Node(30);

    int key;
    cout << "Enter key to search: ";
    cin >> key;

    if (search(root, key))
        cout << "Key found";
    else
        cout << "Key not found";

    return 0;
}
