#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    int arr[] = {10, 20, 30, 40};
    int n = 4;

    Node* head = new Node{arr[0], nullptr};
    Node* temp = head;

    for (int i = 1; i < n; i++) {
        temp->next = new Node{arr[i], nullptr};
        temp = temp->next;
    }

    temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
