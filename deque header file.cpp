#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> dq;
    int choice, x;

    while (true) {

        cout << "\n====== DEQUE MENU (USING <deque>) ======\n";
        cout << "1. Insert at Front\n";
        cout << "2. Insert at Rear\n";
        cout << "3. Delete from Front\n";
        cout << "4. Delete from Rear\n";
        cout << "5. Display\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 6) {
            cout << "Exiting...\n";
            break;
        }

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> x;
            dq.push_front(x);
            cout << "Inserted at Front.\n";
            break;

        case 2:
            cout << "Enter value: ";
            cin >> x;
            dq.push_back(x);
            cout << "Inserted at Rear.\n";
            break;

        case 3:
            if (dq.empty())
                cout << "Deque is Empty!\n";
            else {
                cout << "Deleted from Front: " << dq.front() << endl;
                dq.pop_front();
            }
            break;

        case 4:
            if (dq.empty())
                cout << "Deque is Empty!\n";
            else {
                cout << "Deleted from Rear: " << dq.back() << endl;
                dq.pop_back();
            }
            break;

        case 5:
            if (dq.empty())
                cout << "Deque is Empty!\n";
            else {
                cout << "Deque: ";
                for (int i : dq)
                    cout << i << " ";
                cout << endl;
            }
            break;

        default:
            cout << "Invalid Option!\n";
        }
    }

    return 0;
}
