#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* rear = NULL;

// Enqueue
void enqueue(int value) {
    Node* newNode = new Node;
    newNode->data = value;

    if (rear == NULL) {
        rear = newNode;
        rear->next = rear;
    }
    else {
        newNode->next = rear->next;
        rear->next = newNode;
        rear = newNode;
    }

    cout << value << " inserted\n";
}

// Dequeue
void dequeue() {
    if (rear == NULL) {
        cout << "Queue is empty\n";
        return;
    }

    Node* front = rear->next;

    if (front == rear) {
        rear = NULL;
    }
    else {
        rear->next = front->next;
    }

    cout << front->data << " deleted\n";
    delete front;
}

// Display
void display() {
    if (rear == NULL) {
        cout << "Queue is empty\n";
        return;
    }

    Node* temp = rear->next;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != rear->next);

    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    cout << "Circular Queue: ";
    display();

    dequeue();
    dequeue();

    cout << "After deletion: ";
    display();

    enqueue(50);
    enqueue(60);

    cout << "Final Queue: ";
    display();

    return 0;
}