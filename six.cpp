#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    int pos = 2;

    if (pos == 1) {
        Node* t = head;
        head = head->next;
        delete t;
    } else {
        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp->next; i++)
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
