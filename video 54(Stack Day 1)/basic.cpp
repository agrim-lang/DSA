#include<iostream>
#include<stack>
using namespace std;

int main() {    
    // Creation of stack
    stack<int> s;
    cout << "Stack created successfully." << endl;

    // Push operations
    s.push(2);
    cout << "Pushed 2 into the stack." << endl;
    
    s.push(3);
    cout << "Pushed 3 into the stack." << endl;

    // Pop operation
    s.pop();
    cout << "Popped top element from the stack." << endl;

    // Peek top element
    cout << "Current top element is: " << s.top() << endl;

    // Check if stack is empty
    if (s.empty()) {
        cout << "Stack is empty." << endl;
    }
    else {
        cout << "Stack is not empty." << endl;
    }

    // Size of the stack
    cout << "Current size of the stack is: " << s.size() << endl;
}