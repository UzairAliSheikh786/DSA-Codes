#include<iostream>
using namespace std;

struct node {
    int data;
    node* next;
    node* prev;
};

class queuelist {
    node* front;
    node* rear;

public:
    queuelist() {
        front = rear = NULL;
    }

    bool isempty() {
        return (front == NULL);
    }

    void insert_front(int x) {
        node* ptr = new node;
        ptr->data = x;
        ptr->next = NULL;
        ptr->prev = NULL;

        if (isempty())
            front = rear = ptr;
        else {
            ptr->next = front;
            front->prev = ptr;
            front = ptr;
        }
        cout << "\nInserted at FRONT: " << x;
    }

    void insert_rear(int x) {
        node* ptr = new node;
        ptr->data = x;
        ptr->next = NULL;
        ptr->prev = NULL;

        if (isempty())
            front = rear = ptr;
        else {
            rear->next = ptr;
            ptr->prev = rear;
            rear = ptr;
        }
        cout << "\nInserted at REAR: " << x;
    }

    int remove_front() {
        if (isempty()) {
            cout << "\nQueue is empty";
            return 0;
        }

        int val = front->data;
        node* temp = front;

        if (front == rear)
            front = rear = NULL;
        else {
            front = front->next;
            front->prev = NULL;
        }

        delete temp;
        cout << "\nDeleted from FRONT: " << val;
        return val;
    }

    int remove_rear() {
        if (isempty()) {
            cout << "\nQueue is empty";
            return 0;
        }

        int val = rear->data;
        node* temp = rear;

        if (front == rear)
            front = rear = NULL;
        else {
            rear = rear->prev;
            rear->next = NULL;
        }

        delete temp;
        cout << "\nDeleted from REAR: " << val;
        return val;
    }

    void display() {
        node* temp = front;
        if (isempty())
            cout << "Queue is empty";
        else {
            cout << "Queue elements: ";
            while (temp != NULL) {
                cout << temp->data << " ";
                temp = temp->next;
            }
        }
    }
};

int main() {
    queuelist q;
    int ch, s, val;

    while (true) {
        cout << "\n\n*** DOUBLE ENDED QUEUE ***";
        cout << "\n1. Input Restricted";
        cout << "\n2. Output Restricted";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> ch;

        switch (ch) {
        case 1:
            cout << "\n*** Input Restricted DEQUE ***";
            cout << "\n1. Insert (Rear only)";
            cout << "\n2. Delete (Front or Rear)";
            cout << "\n3. Exit Submenu";
            cout << "\nEnter choice: ";
            cin >> s;

            switch (s) {
            case 1:
                cout << "\nEnter value: ";
                cin >> val;
                q.insert_rear(val);
                break;

            case 2:
                cout << "\n1. Delete from FRONT\n2. Delete from REAR";
                cout << "\nEnter choice: ";
                cin >> s;
                if (s == 1)
                    q.remove_front();
                else if (s == 2)
                    q.remove_rear();
                else
                    cout << "Invalid option!";
                break;

            case 3:
                break;

            default:
                cout << "Invalid choice!";
            }
            break;

        case 2:
            cout << "\n*** Output Restricted DEQUE ***";
            cout << "\n1. Insert (Front or Rear)";
            cout << "\n2. Delete (Front only)";
            cout << "\n3. Exit Submenu";
            cout << "\nEnter choice: ";
            cin >> s;

            switch (s) {
            case 1:
                cout << "\nEnter value: ";
                cin >> val;
                cout << "\n1. Insert at FRONT\n2. Insert at REAR";
                cout << "\nEnter choice: ";
                cin >> s;
                if (s == 1)
                    q.insert_front(val);
                else if (s == 2)
                    q.insert_rear(val);
                else
                    cout << "Invalid!";
                break;

            case 2:
                q.remove_front();
                break;

            case 3:
                break;

            default:
                cout << "Invalid choice!";
            }
            break;

        case 3:
            q.display();
            break;

        case 4:
            return 0;

        default:
            cout << "Invalid option!";
        }
    }
}
