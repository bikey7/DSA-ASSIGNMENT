#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    int x = 20;

    if (head->data == x) {
        Node* t = head;
        head = head->next;
        delete t;
    } else {
        Node* temp = head;
        while (temp->next && temp->next->data != x)
            temp = temp->next;
        if (temp->next) {
            Node* t = temp->next;
            temp->next = t->next;
            delete t;
        }
    }

    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
