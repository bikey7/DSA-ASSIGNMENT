#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};

    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = new Node{30, nullptr};

    temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
