#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    int x = 20, y = 25;

    Node* temp = head;
    while (temp && temp->data != x)
        temp = temp->next;

    if (temp) {
        Node* n = new Node{y, temp->next};
        temp->next = n;
    }

    temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
