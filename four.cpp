#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    Node* head = new Node{20, nullptr};
    head->next = new Node{30, nullptr};

    Node* newNode = new Node{10, head};
    head = newNode;

    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
