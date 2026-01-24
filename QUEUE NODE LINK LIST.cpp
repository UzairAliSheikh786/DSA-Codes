#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};

class queuelist {
    Node* front;
    Node* rear;

public:
    queuelist() {
        front = rear = NULL;
    }

    void insert(int x) {
        Node* ptr = new Node;
        ptr->data = x;
        ptr->next = NULL;

        if (rear == NULL) {
            front = rear = ptr;
        } else {
            rear->next = ptr;
            rear = ptr;
        }
    }

    int deleter() {
        if (front == NULL) {
            cout << "Queue is empty";
            return -1;
        } else {
            int val = front->data;
            Node* temp = front;
            front = front->next;
            if (front == NULL)
                rear = NULL;
            delete temp;
            return val;
        }
    }

    void display() {
        Node* temp = front;
        if (front == NULL)
            cout << "Queue is empty";
        else {
            while (temp != NULL) {
                cout << temp->data << " ";
                temp = temp->next;
            }
        }
    }
};

int main()
{   
    int v,c;
	queuelist q;
	while(true)
	{
	cout<<"What you want?\n1.Insertion\n2.Display\n3.Deletion\n4.Exit";
    cout<<"\nEnter Choice:";
	cin>>c;
	switch(c)
	{
	case 1:
	{
    cout<<"\nEnter value in node:";
	cin>>v;
	q.insert(v);
	break;
	}
	case 2:
	{
	cout<<"\nYou Entered:";
	q.display();
	break;
	}
	case 3:
	{
	cout<<"\nValue is deleting";
	q.deleter();
	break;
	}
    case 4:
	{
		return 0;
	}
		}
		cout<<endl;
	}
}