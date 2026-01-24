#include <iostream>
using namespace std;
#define SIZE 5

struct Deque {
    int arr[SIZE], front = -1, rear = -1;
};
bool isEmpty(Deque &q) { return q.front == -1; }
bool isFull(Deque &q) { return (q.front == 0 && q.rear == SIZE - 1) || (q.rear + 1 == q.front); }

void pushFront(Deque &q, int x) {
    if (isFull(q)) return ;
    if (isEmpty(q)) q.front = q.rear = 0;
    else if (q.front == 0) q.front = SIZE - 1;
    else q.front--;
    q.arr[q.front] = x;
}
void pushRear(Deque &q, int x) {
    if (isFull(q)) return;
    if (isEmpty(q)) q.front = q.rear = 0;
    else if (q.rear == SIZE - 1) q.rear = 0;
    else q.rear++;
    q.arr[q.rear] = x;
}
int popFront(Deque &q) {
    if (isEmpty(q)) return -1;
    int val = q.arr[q.front];
    if (q.front == q.rear) q.front = q.rear = -1;
    else q.front = (q.front + 1) % SIZE;
    return val;
}
int popRear(Deque &q) {
    if (isEmpty(q)) return -1;
    int val = q.arr[q.rear];
    if (q.front == q.rear) q.front = q.rear = -1;
    else if (q.rear == 0) q.rear = SIZE - 1;
    else q.rear--;
    return val;
}
void display(Deque q) {
    if (isEmpty(q)) { cout << "Empty\n"; return; }
    for (int i = q.front;; i = (i + 1) % SIZE) {
        cout << q.arr[i] << " ";
        if (i == q.rear) break;
    }
    cout << endl;
}

int main() {
    Deque q; int ch, x;
    do {
        cout << "\n1.PushFront 2.PushRear 3.PopFront 4.PopRear 5.Display 6.Exit: ";
        cin >> ch;
        switch (ch) {
            case 1: cin >> x; pushFront(q, x); break;
            case 2: cin >> x; pushRear(q, x); break;
            case 3: cout << popFront(q) << " removed\n"; break;
            case 4: cout << popRear(q) << " removed\n"; break;
            case 5: display(q); break;
        }
    } while (ch != 6);
}
