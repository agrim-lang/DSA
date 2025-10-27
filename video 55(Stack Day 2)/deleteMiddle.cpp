#include<iostream>
#include<stack>
using namespace std;

// Helper function to delete middle element
void deleteMid(stack<int>& inputStack, int N, int count) {
    // Base Case
    if (count == N / 2) {
        cout << "Middle element found: " << inputStack.top() << ", Deleting it.\n";
        inputStack.pop();
        return;
    }

    int value = inputStack.top();
    inputStack.pop();
    cout << "Popped from stack: " << value << " | count = " << count << endl;

    deleteMid(inputStack, N, count + 1);

    inputStack.push(value);
    cout << "Pushed back to stack: " << value << " | count = " << count << endl;
}

// Main wrapper function
void deleteMiddle(stack<int>& inputStack, int N) {
    int count = 0;
    cout << "\nStarting deletion of middle element...\n";
    deleteMid(inputStack, N, count);
    cout << "Middle element deleted.\n";
}

// Utility to print stack top to bottom (by value copy)
void printStack(stack<int> s) {
    cout << "[TOP] ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << "[BOTTOM]" << endl;
}

int main() {
    stack<int> s;

    // Push elements into the stack
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);  // Top of the stack

    cout << "Original Stack (top to bottom): ";
    printStack(s);

    int size = 5;
    deleteMiddle(s, size);

    cout << "\nAfter deleting middle element: ";
    printStack(s);
}