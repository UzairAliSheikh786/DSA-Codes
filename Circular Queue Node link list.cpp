#include<iostream>
using namespace std;
struct node {
    int data;
    node* next;
};

class queuelist {
    node* front;
    node* rear;

public:
    queuelist() {
        front = rear = NULL;
    }
    
void insert(int x)
{
    node* ptr = new node;
    ptr->data = x;
    if (rear == NULL)
        ptr->next = ptr;
    else
    {
        ptr->next = rear->next;
        rear->next = ptr;
    }
    rear = ptr;
}

int remove()
{
    if (rear == NULL)
    {
        cout << "\nlist empty\n";
        return 0;
    }
    else
    {
        int temp = rear->next->data;
        node* ptr = rear->next;
        if (rear == rear->next)
            rear = NULL;
        else
            rear->next = rear->next->next;
        delete ptr;
        return temp;
    }
}

 void display() {
        node* temp = front;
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
	q.remove();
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