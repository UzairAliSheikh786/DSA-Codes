#include <iostream>
using namespace std;

struct Queue
{
    int data[10];
    int r; 
    int f; 
};

bool isempty(Queue &sq)
{
    return sq.f > sq.r;
}

bool isfull(Queue &sq)
{
    return sq.r == 9;
}

void insert(Queue &sq, int value)
{
    if (!isfull(sq))
    {
        sq.data[++sq.r] = value;
    }
    else
    {
        cout << "Queue is already full, cannot add more customers." << endl;
    }
}

int Delete(Queue &sq)
{
    if (!isempty(sq))
    {
        return sq.data[sq.f++]; 
    }
    else
    {
        cout << "Queue is empty, no customer to remove." << endl;
        return -1;
    }
}

void display(Queue &sq)
{
    if (isempty(sq))
    {
        cout << "No customers are waiting in the queue." << endl;
        return;
    }

    for (int i = sq.f; i <= sq.r; i++)
    {
        cout << sq.data[i] << " ";
    }
    cout << endl;
}

int main()
{
    cout << "===== CUSTOMER QUEUE MANAGEMENT SYSTEM =====" << endl;

    Queue sq;
    sq.r = -1;
    sq.f = 0;

    insert(sq, 191);
    insert(sq, 152);
    insert(sq, 128);
    insert(sq, 130);
    insert(sq, 109);

    cout << "Current customers in line: ";
    display(sq);

    cout << "Now serving customer: " << Delete(sq) << endl;
    cout << "Now serving customer: " << Delete(sq) << endl;
    cout << "Now serving customer: " << Delete(sq) << endl;
    cout << "Now serving customer: " << Delete(sq) << endl;

    cout << endl << "Customers still waiting: ";
    display(sq);

    cout << "===== END OF SERVICE =====" << endl;

    return 0;
}
