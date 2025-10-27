#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class Stack {
public:
    Node* top;

    // Constructor
    Stack() {
        top = NULL;
        cout << "Stack created using Linked List." << endl;
    }

    // Push element to stack
    void push(int element) {
        Node* newNode = new Node(element);
        newNode->next = top;
        top = newNode;
        cout << "Pushed " << element << " to stack." << endl;
    }

    // Pop element from stack
    void pop() {
        if (top != NULL) {
            int poppedData = top->data;
            Node* temp = top;
            top = top->next;
            delete temp;
            cout << "Popped " << poppedData << " from stack." << endl;
        }
        else {
            cout << "Stack UnderFlow when trying to pop." << endl;
        }
    }

    // Peek top element of stack
    int peek() {
        if (top != NULL) {
            cout << "Peeked value is " << top->data << "." << endl;
            return top->data;
        }
        else {
            cout << "Stack is Empty. Cannot peek." << endl;
            return -1;
        }
    }

    // Check if stack is empty
    bool isEmpty() {
        if (top == NULL) {
            cout << "Stack is currently empty." << endl;
            return true;
        }
        else {
            cout << "Stack is not empty." << endl;
            return false;
        }
    }
};

int main() {
    Stack st;

    st.push(22);
    st.push(43);
    st.push(44);
    st.push(22);
    st.push(43);
    st.push(44); // No overflow in linked list, keeps going

    st.peek();   // Peek at top

    st.pop();    // Pop 44
    st.peek();   // Peek 43

    st.pop();    // Pop 43
    st.peek();   // Peek 22

    st.pop();    // Pop 22
    st.peek();   // Peek 44

    st.isEmpty(); // Check if empty

    st.pop();    // Pop 44
    st.pop();    // Pop 43
    st.pop();    // Pop 22
    st.pop();    // Underflow
    st.isEmpty(); // Now empty
}