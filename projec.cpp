#include <bits/stdc++.h>
using namespace std;

class Patient {
public:
    string name;
    int priority;  // 1 = Emergency, 2 = Serious, 3 = Normal

    Patient(string n = "", int p = 3) {
        name = n;
        priority = p;
    }
};

// Custom comparator for priority queue (min priority has highest priority)
struct Compare {
    bool operator()(Patient const &a, Patient const &b) {
        return a.priority > b.priority;
    }
};

int main() {
    priority_queue<Patient, vector<Patient>, Compare> pq;

    int choice;
    while (true) {
        cout << "\n========== Hospital Patient Priority System ==========\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Next Patient\n";
        cout << "3. Treat Patient\n";
        cout << "4. Show All Patients\n";
        cout << "5. Exit\n";
        cout << "6. Search Patient\n";
        cout << "7. Remove Patient by Name\n";
        cout << "8. Update Patient Priority\n";
        cout << "9. Count Patients\n";
        cout << "10. Show Patients by Category\n";
        cout << "11. Sort Patients by Name\n";
        cout << "Enter choice: ";
        cin >> choice;

        // ---------------------- ADD PATIENT ----------------------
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

        // ---------------------- NEXT PATIENT ----------------------
        else if (choice == 2) {
            if (pq.empty()) {
                cout << "No patients in queue.\n";
            } else {
                cout << "Next Patient: " << pq.top().name 
                     << " (Priority " << pq.top().priority << ")\n";
            }
        }

        // ---------------------- TREAT PATIENT ----------------------
        else if (choice == 3) {
            if (pq.empty()) {
                cout << "No patients to treat.\n";
            } else {
                cout << "Treating: " << pq.top().name << "\n";
                pq.pop();
            }
        }

        // ---------------------- SHOW ALL ----------------------
        else if (choice == 4) {
            if (pq.empty()) {
                cout << "No patients.\n";
            } else {
                auto temp = pq;
                cout << "\n--- All Patients (by Priority) ---\n";
                while (!temp.empty()) {
                    cout << temp.top().name << " - Priority " << temp.top().priority << "\n";
                    temp.pop();
                }
            }
        }

        // ---------------------- EXIT ----------------------
        else if (choice == 5) {
            cout << "Exiting system...\n";
            break;
        }

        // ---------------------- SEARCH PATIENT ----------------------
        else if (choice == 6) {
            string name;
            cout << "Enter patient name to search: ";
            cin >> name;

            auto temp = pq;
            bool found = false;

            while (!temp.empty()) {
                if (temp.top().name == name) {
                    cout << name << " found with priority " 
                         << temp.top().priority << "\n";
                    found = true;
                    break;
                }
                temp.pop();
            }

            if (!found) cout << "Patient not found.\n";
        }

        // ---------------------- REMOVE PATIENT ----------------------
        else if (choice == 7) {
            string name;
            cout << "Enter patient name to remove: ";
            cin >> name;

            priority_queue<Patient, vector<Patient>, Compare> newPQ;
            bool removed = false;

            while (!pq.empty()) {
                if (pq.top().name == name) {
                    removed = true;
                    pq.pop();
                } else {
                    newPQ.push(pq.top());
                    pq.pop();
                }
            }

            pq = newPQ;

            if (removed) cout << "Patient removed!\n";
            else cout << "Patient not found.\n";
        }

        // ---------------------- UPDATE PRIORITY ----------------------
        else if (choice == 8) {
            string name;
            int newP;
            cout << "Enter patient name to update: ";
            cin >> name;
            cout << "Enter new priority (1,2,3): ";
            cin >> newP;

            priority_queue<Patient, vector<Patient>, Compare> newPQ;
            bool updated = false;

            while (!pq.empty()) {
                Patient p = pq.top();
                pq.pop();
                if (p.name == name) {
                    p.priority = newP;
                    updated = true;
                }
                newPQ.push(p);
            }

            pq = newPQ;

            if (updated) cout << "Priority updated!\n";
            else cout << "Patient not found.\n";
        }

        // ---------------------- COUNT PATIENTS ----------------------
        else if (choice == 9) {
            cout << "Total patients in queue: " << pq.size() << "\n";
        }

        // ---------------------- CATEGORY FILTER ----------------------
        else if (choice == 10) {
            int cat;
            cout << "Enter category (1=Emergency, 2=Serious, 3=Normal): ";
            cin >> cat;

            auto temp = pq;
            bool found = false;

            cout << "\n--- Category Patients ---\n";
            while (!temp.empty()) {
                if (temp.top().priority == cat) {
                    cout << temp.top().name << " - Priority " << temp.top().priority << "\n";
                    found = true;
                }
                temp.pop();
            }

            if (!found) cout << "No patients found in this category.\n";
        }

        // ---------------------- SORT BY NAME ----------------------
        else if (choice == 11) {
            auto temp = pq;
            vector<Patient> arr;

            while (!temp.empty()) {
                arr.push_back(temp.top());
                temp.pop();
            }

            sort(arr.begin(), arr.end(), [](Patient a, Patient b) {
                return a.name < b.name;
            });

            cout << "\n--- Patients Sorted by Name ---\n";
            for (auto &p : arr) {
                cout << p.name << " - Priority " << p.priority << "\n";
            }
        }

        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
