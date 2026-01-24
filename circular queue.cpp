#include <iostream>
using namespace std;

#define SIZE 5

struct CQueue {
    int arr[SIZE];
    int front = -1;
    int rear = -1;
};

// Enqueue (Insert)
void enqueue(CQueue &q, int value) {
    if (q.front == -1) {
        q.front = q.rear = 0; // first element
    } 
    else {
        q.rear = (q.rear + 1) % SIZE; // move circularly
    }
    q.arr[q.rear] = value;
    cout << value << " inserted.\n";
}

// Dequeue (Delete)
void dequeue(CQueue &q) {
    cout << q.arr[q.front] << " removed.\n";

    // if only one element left
    if (q.front == q.rear) {
        q.front = q.rear = -1;
    } 
    else {
        q.front = (q.front + 1) % SIZE; // move circularly
    }
}

// Display
void display(CQueue q) {
    cout << "Queue elements: ";
    int i = q.front;
    while (true) {
        cout << q.arr[i] << " ";
        if (i == q.rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    CQueue q;
    int choice, value;

    do {
        cout << "\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            enqueue(q, value);
            break;
        case 2:
            dequeue(q);
            break;
        case 3:
            display(q);
            break;
        }
    } while (choice != 4);
}


