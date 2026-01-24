#include <bits/stdc++.h>
using namespace std;
class Patient {
public:
    string name;
    int priority; 
    Patient(string n, int p) {
        name = n;
        priority = p;
    }
};
struct Compare {
    bool operator()(Patient const &a, Patient const &b) {
        return a.priority > b.priority;
    }
};
int main() {
    priority_queue<Patient, vector<Patient>, Compare> pq;

    int choice;
    while (true) {
        cout << "\n==== Hospital Patient Priority System ====\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Next Patient\n";
        cout << "3. Treat Patient\n";
        cout << "4. Show All Patients\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1) {
            string name;
            int p;
            cout << "Enter patient name: ";
            cin >> name;
            cout << "Priority (1=Emergency, 2=Serious, 3=Normal): ";
            cin >> p;
            pq.push(Patient(name, p));
            cout << "Patient added!\n";
        }
        else if (choice == 2) {
            if (pq.empty()) {
                cout << "No patients in queue.\n";
            } else {
                cout << "Next Patient: " << pq.top().name 
                     << " (Priority " << pq.top().priority << ")\n";
            }
        }
        else if (choice == 3) {
            if (pq.empty()) {
                cout << "No patients to treat.\n";
            } else {
                cout << "Treating: " << pq.top().name << "\n";
                pq.pop();
            }
        }

        else if (choice == 4) {
            if (pq.empty()) {
                cout << "No patients.\n";
            } else {
                // Copy queue to display all
                auto temp = pq;
                cout << "\n--- All Patients (by Priority) ---\n";
                while (!temp.empty()) {
                    cout << temp.top().name << " - Priority " 
                         << temp.top().priority << "\n";
                    temp.pop();
                }
            }
        }
        else if (choice == 5) {
            break;
        }

        else {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}
