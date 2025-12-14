#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};

struct Stack {
    Node* top = NULL;

    bool isEmpty() {
        return top == NULL;
    }

    void push(int x) {
        Node* newNode = new Node();
        newNode->data = x;
        newNode->next = top;
        top = newNode;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow\n";
            return -1;
        }
        Node* temp = top;
        int value = temp->data;
        top = top->next;
        delete temp;
        return value;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack underflow\n";
            return -1;
        }
        return top->data;
    }
};

struct QueueUsingStackLL {

    Stack s1, s2;

    void Enqueue(int x) {
        s1.push(x);
    }

    int Dequeue() {
        if (s1.isEmpty() && s2.isEmpty()) {
            cout << "Queue Underflow\n";
            return -1;
        }

        if (s2.isEmpty()) {
            while (!s1.isEmpty()) {
                s2.push(s1.pop());
            }
        }

        return s2.pop();
    }

    void display() {
        if (s1.isEmpty() && s2.isEmpty()) {
            cout << "Queue underflow\n";
            return;
        }

        if (s2.isEmpty()) {
            while (!s1.isEmpty()) {
                s2.push(s1.pop());
            }
        }

        Node* temp = s2.top;
        while (temp != NULL) {
            cout << temp->data << "\t";
            temp = temp->next;
        }
        cout << endl;
    }
};


int main()
{
    QueueUsingStackLL q;
    int choice, value;

    while (true) {
        cout << "1- Enqueue\n2- Dequeue\n3- Display\n4- Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            q.Enqueue(value);
        }
        else if (choice == 2) {
            cout << "Dequeued = " << q.Dequeue() << endl;
        }
        else if (choice == 3) {
            q.display();
        }
        else if (choice == 4)
            break;
        else
            cout << "Invalid option\n";
    }


}
