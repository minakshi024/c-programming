
//implement a self reference class to create a singly linked list using rawpointers and null pointers.
#include <iostream>
using namespace std;

int main() {
    struct Node {
        int data;
        Node* next;
    };

    Node* head = nullptr; 
    Node* tail = nullptr; 

    auto append = [&](int value) {
        Node* newNode = new Node{value, nullptr};
        if (!head) { 
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode; 
            tail = newNode; 
        }
    };


    append(10);
    append(20);
    append(30);

    auto display = [&]() {
        Node* current = head;
        while (current) {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "nullptr" << endl;
    };

    display();


    Node* current = head;
    while (current) {
        Node* nextNode = current->next;
        delete current; 
        current = nextNode; 
    }

    return 0;
}
