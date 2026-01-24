#include <iostream>
using namespace std;

/*
    Node structure
    Stores patient name, priority and next pointer
*/
struct node {
    string name;
    int priority;
    node* next;
};

/*
    Queue List class
    Implements Priority Queue using Linked List
*/
class queuelist {
    node* front;
    node* rear;

public:
    // Constructor
    queuelist() {
        front = rear = NULL;
    }

    // Add patient based on priority
    void addPatient(string name, int priority) {
        node* newNode = new node;
        newNode->name = name;
        newNode->priority = priority;
        newNode->next = NULL;

        // Case 1: Empty queue
        if (front == NULL) {
            front = rear = newNode;
        }
        // Case 2: New patient has higher priority than front
        else if (priority < front->priority) {
            newNode->next = front;
            front = newNode;
        }
        // Case 3: Insert in middle or end
        else {
            node* temp = front;
            while (temp->next != NULL && temp->next->priority <= priority) {
                temp = temp->next;
            }
            newNode->next = temp->next;
            temp->next = newNode;

            if (newNode->next == NULL)
                rear = newNode;
        }

        cout << "Patient added successfully!\n";
    }

    // Show next patient
    void showNextPatient() {
        if (front == NULL) {
            cout << "No patients in queue.\n";
        } else {
            cout << "Next Patient: " << front->name
                 << " (Priority " << front->priority << ")\n";
        }
    }

    // Treat patient (remove from front)
    void treatPatient() {
        if (front == NULL) {
            cout << "No patients to treat.\n";
        } else {
            node* temp = front;
            cout << "Treating patient: " << temp->name << endl;
            front = front->next;
            delete temp;

            if (front == NULL)
                rear = NULL;
        }
    }

    // Display all patients
    void displayPatients() {
        if (front == NULL) {
            cout << "No patients available.\n";
        } else {
            node* temp = front;
            cout << "\n--- Patient List (By Priority) ---\n";
            while (temp != NULL) {
                cout << temp->name << " - Priority " << temp->priority << endl;
                temp = temp->next;
            }
        }
    }
};

int main() {
    queuelist q;
    int choice;
    string name;
    int priority;

    while (true) {
        cout << "\n==== Hospital Patient Priority System ====\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Next Patient\n";
        cout << "3. Treat Patient\n";
        cout << "4. Show All Patients\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter patient name: ";
            cin >> name;
            cout << "Enter priority (1=Emergency, 2=Serious, 3=Normal): ";
            cin >> priority;
            q.addPatient(name, priority);
            break;

        case 2:
            q.showNextPatient();
            break;

        case 3:
            q.treatPatient();
            break;

        case 4:
            q.displayPatients();
            break;

        case 5:
            cout << "Exiting system...\n";
            return 0;

        default:
            cout << "Invalid choice!\n";
        }
    }
}
