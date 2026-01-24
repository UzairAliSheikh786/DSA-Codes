#include <iostream>
using namespace std;

#define SIZE 5

struct Queue {
    int arr[SIZE];
    int front = -1;
    int rear = -1;
};

// Enqueue (Insert)
void enqueue(Queue &q, int value) {
    if (q.front == -1) q.front = 0;  // first element
    q.rear++;
    q.arr[q.rear] = value;
    cout << value << " inserted.\n";
}

// Dequeue (Delete)
void dequeue(Queue &q) {
    cout << q.arr[q.front] << " removed.\n";
    q.front++;
}

// Display
void display(Queue q) {
    cout << "Queue elements: ";
    for (int i = q.front; i <= q.rear; i++)
        cout << q.arr[i] << " ";
    cout << endl;
}

int main() {
    Queue q;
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
