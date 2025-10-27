#include<iostream>
#include<stack>
using namespace std;

class Stack {
public:
    int *arr;
    int top;
    int size;

    // Constructor
    Stack(int size) {
        this->size = size;
        arr = new int[size];
        top = -1;
        cout << "Stack of size " << size << " created." << endl;
    }

    // Push element to stack
    void push(int element) {
        if (size - top > 1) {
            top++;
            arr[top] = element;
            cout << "Pushed " << element << " to stack at position " << top << "." << endl;
        }
        else {
            cout << "Stack OverFlow when trying to push " << element << "." << endl;
        }
    }

    // Pop element from stack
    void pop() {
        if (top >= 0) {
            cout << "Popped " << arr[top] << " from position " << top << "." << endl;
            top--;
        }
        else {
            cout << "Stack UnderFlow when trying to pop." << endl;
        }
    }

    // Peek top element of stack
    int peek() {
        if (top >= 0) {
            cout << "Peeked value is " << arr[top] << " at position " << top << "." << endl;
            return arr[top];
        }
        else {
            cout << "Stack is Empty. Cannot peek." << endl;
            return -1;
        }
    }

    // Check if stack is empty
    bool isEmpty() {
        if (top == -1) {
            cout << "Stack is currently empty." << endl;
            return true;
        }
        else {
            cout << "Stack is not empty. Top at position " << top << "." << endl;
            return false;
        }
    }
};

int main() {
    Stack st(5);

    st.push(22);
    st.push(43);
    st.push(44);
    st.push(22);
    st.push(43);
    st.push(44); // Should trigger overflow

    st.peek();   // Peek at top

    st.pop();    // Pop 43
    st.peek();   // Peek 22

    st.pop();    // Pop 22
    st.peek();   // Peek 44

    st.pop();    // Pop 44
    st.peek();   // Peek 43

    st.isEmpty(); // Check if empty

    st.pop();    // Pop 43
    st.pop();    // Pop 22
    st.pop();    // Underflow
    st.isEmpty(); // Now empty
}