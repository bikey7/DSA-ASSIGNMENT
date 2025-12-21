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
    if (!root || root->data == key)
        return root;
    if (key < root->data)
        return search(root->left, key);
    return search(root->right, key);
}

int main()
{
    Node *root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);

    int key;
    cout << "Enter key to search: ";
    cin >> key;

    if (search(root, key))
        cout << "Key found";
    else
        cout << "Key not found";

    return 0;
}
