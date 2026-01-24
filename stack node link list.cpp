

struct Node {
    int data;
    Node* Next;
};

class stacklist {
    Node* top;

public:
    stacklist() {
        top = NULL;
    }

    // You can add push(), pop(), display() etc. here
};


void push(int x) {
    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = top;
    top = ptr;
}

int pop() {
    if (top == NULL) {
        cout << "Stack is empty";
    } else {
        int T = top->data;
        Node* p = top;
        top = top->next;
        delete p;
        return T;
    }
}

void display() {
    Node* Temp;
    Temp = top;
    if (top == NULL)
        cout << "Stack is empty";
    else {
        while (Temp) {
            cout << Temp->data << " ";
            Temp = Temp->next;
        }
    }
}

