
#include <iostream>
using namespace std;

#define SIZE 5   // maximum stack size

class Stack {
    int arr[SIZE];
    int top;        // index of top element

public:
    Stack() { top = -1; }  // constructor

    // Push operation
    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow!" << endl;
        } else {
            arr[++top] = value;
            cout << value << " pushed into stack." << endl;
        }
    }

    // Pop operation
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow!" << endl;
        } else {
            cout << arr[top--] << " popped from stack." << endl;
        }
    }

    // Peek operation
    void peek() {
        if (top == -1) {
            cout << "Stack is empty!" << endl;
        } else {
            cout << "Top element: " << arr[top] << endl;
        }
    }

    // Check if empty
    bool isEmpty() {
        return (top == -1);
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);

    s.peek();

    s.pop();
    s.pop();
    s.pop();
    s.pop();  // extra pop to show underflow

    return 0;
}
