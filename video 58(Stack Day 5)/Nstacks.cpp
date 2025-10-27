#include<iostream>
using namespace std;

class NStack {
    int *arr;
    int *top;
    int *next;
    int n, s;
    int freespot;

public:
    // Constructor to initialize N stacks in an array of size S
    NStack(int N, int S) {
        n = N;
        s = S;
        arr = new int[s];
        top = new int[n];
        next = new int[s];

        // Initialize all stacks as empty
        for (int i = 0; i < n; i++) {
            top[i] = -1;
        }

        // Initialize free spots and link array
        for (int i = 0; i < s; i++) {
            next[i] = i + 1;
        }
        next[s - 1] = -1;  // Last element points to -1

        freespot = 0;

        cout << "Initialized " << N << " stacks in array of size " << S << endl;
    }

    // Pushes x into m-th stack (1-indexed)
    bool push(int x, int m) {
        if (freespot == -1) {
            cout << "Stack Overflow: No space to push " << x << " into stack " << m << endl;
            return false;
        }

        int index = freespot;         // Take the first free spot
        cout << "Pushing " << x << " into stack " << m << " at index " << index << endl;

        arr[index] = x;               // Place the element
        freespot = next[index];       // Update freespot
        next[index] = top[m - 1];     // Link to previous top
        top[m - 1] = index;           // Update top of stack m

        return true;
    }

    // Pops top from m-th stack (1-indexed)
    int pop(int m) {
        if (top[m - 1] == -1) {
            cout << "Stack Underflow: Stack " << m << " is empty" << endl;
            return -1;
        }

        int index = top[m - 1];       // Index to remove
        top[m - 1] = next[index];     // Update top
        next[index] = freespot;       // Add this index to free list
        freespot = index;             // Update freespot

        cout << "Popped " << arr[index] << " from stack " << m << " at index " << index << endl;

        return arr[index];
    }

    // Print stack m from top to bottom
    void printStack(int m) {
        cout << "Stack " << m << " (top to bottom): ";

        int index = top[m - 1];
        if (index == -1) {
            cout << "Empty" << endl;
            return;
        }

        while (index != -1) {
            cout << arr[index] << " ";
            index = next[index];
        }
        cout << endl;
    }
};

// Main function to demonstrate usage
int main() {
    NStack st(3, 10);  // 3 stacks, total size 10

    // Push some elements
    st.push(10, 1);
    st.push(20, 1);
    st.push(30, 2);
    st.push(40, 1);
    st.push(50, 3);

    // Print all stacks
    st.printStack(1);  // 40 20 10
    st.printStack(2);  // 30
    st.printStack(3);  // 50

    // Pop some elements
    cout << "Popped from stack 1: " << st.pop(1) << endl;
    cout << "Popped from stack 1: " << st.pop(1) << endl;

    // Print again
    st.printStack(1);  // 10
    st.printStack(2);  // 30
    st.printStack(3);  // 50
}