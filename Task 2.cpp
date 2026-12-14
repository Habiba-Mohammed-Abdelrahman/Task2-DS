
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
private:
    Node* top;

public:
    Stack() {
        top = NULL;
    }

    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }

    bool isEmpty() {
        return top == NULL;
    }

    void push(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        Node* temp = top;
        int value = top->data;
        top = top->next;
        delete temp;

        return value;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        return top->data;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return;
        }

        Node* current = top;

        cout << "Stack elements: ";

        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }

        cout << endl;
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.display();

    cout << "Top element: " << s.peek() << endl;

    cout << "Removed element: " << s.pop() << endl;

    s.display();

    s.push(50);

    s.display();

    cout << "Top element: " << s.peek() << endl;

    cout << "Removed element: " << s.pop() << endl;
    cout << "Removed element: " << s.pop() << endl;
    cout << "Removed element: " << s.pop() << endl;
    cout << "Removed element: " << s.pop() << endl;

    s.display();

    return 0;
}
