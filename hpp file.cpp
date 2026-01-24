#include <iostream>
#include <fstream>
using namespace std;

struct node {
    string name;
    int priority;
    node* next;
};

class hospitalQueue {
    node* front;
    node* rear;

public:
    hospitalQueue() {
        front = rear = NULL;
        loadFromFile();
    }
    void addPatient(string pname, int pr) {
        node* newNode = new node;
        newNode->name = pname;
        newNode->priority = pr;
        newNode->next = NULL;

        insertByPriority(newNode);
        saveToFile();

        cout << "Patient added successfully\n";
    }
    void insertByPriority(node* newNode) {
        if (front == NULL) {
            front = rear = newNode;
        }
        else if (newNode->priority < front->priority) {
            newNode->next = front;
            front = newNode;
        }
        else {
            node* temp = front;
            while (temp->next != NULL && temp->next->priority <= newNode->priority) {
                temp = temp->next;
            }
            newNode->next = temp->next;
            temp->next = newNode;

            if (newNode->next == NULL)
                rear = newNode;
        }
    }
    void showNext() {
        if (front == NULL)
            cout << "No patient in queue\n";
        else
            cout << "Next patient: " << front->name
                 << " (" << front->priority << ")\n";
    }
    void treatPatient() {
        if (front == NULL) {
            cout << "No patient to treat\n";
        } else {
            node* temp = front;
            cout << "Treating: " << temp->name << endl;
            front = front->next;
            delete temp;

            if (front == NULL)
                rear = NULL;

            saveToFile();
        }
    }
    void showAllPatients() {
        if (front == NULL) {
            cout << "No data available\n";
        } else {
            node* temp = front;
            cout << "\nPatient List:\n";
            while (temp != NULL) {
                cout << temp->name << " - " << temp->priority << endl;
                temp = temp->next;
            }
        }
    }
    // File handling
    void saveToFile() {
        ofstream file("patients.txt");
        node* temp = front;
        while (temp != NULL) {
            file << temp->name << " " << temp->priority << endl;
            temp = temp->next;
        }
        file.close();
    }
    void loadFromFile() {
        ifstream file("patients.txt");
        string pname;
        int pr;
        while (file >> pname >> pr) {
            node* newNode = new node;
            newNode->name = pname;
            newNode->priority = pr;
            newNode->next = NULL;
            insertByPriority(newNode);
        }
        file.close();
    }
};
int main() {
    hospitalQueue q;
    int ch;
    string pname;
    int pr;
    while (true) {
        cout << "\n==== UIS Hospital Patient Priority System ====\n";
        cout << "\n1 Add Patient";
        cout << "\n2 Show Next";
        cout << "\n3 Treat Patient";
        cout << "\n4 Show All";
        cout << "\n5 Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        if (ch == 1) {
            cout << "Enter name: ";
            cin >> pname;
            cout << "Enter priority (1=Emergency, 2=Serious, 3=Normal): ";
            cin >> pr;
            q.addPatient(pname, pr);
        }
        else if (ch == 2) {
            q.showNext();
        }
        else if (ch == 3) {
            q.treatPatient();
        }
        else if (ch == 4) {
            q.showAllPatients();
        }
        else if (ch == 5) {
        	cout << "Exiting system...\n";
            return 0;
        }
        else {
            cout << "Invalid choice\n";
        }
    }
}
