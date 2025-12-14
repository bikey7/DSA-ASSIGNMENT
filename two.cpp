#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    int arr[] = {10, 20, 30, 40};
    int x = 30;

    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < 4; i++) {
        Node* n = new Node{arr[i], nullptr};
        if (!head) head = tail = n;
        else { tail->next = n; tail = n; }
    }

    int pos = 1;
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == x) {
            cout << "Found at position " << pos;
            return 0;
        }
        temp = temp->next;
        pos++;
    }
    cout << "Not found";
    return 0;
}
