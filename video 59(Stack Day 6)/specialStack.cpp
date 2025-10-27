#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;

class SpecialStack {
    stack<int> s;
    int mini = INT_MAX;

public:
    void push(int data) {
        cout << "\nTrying to push: " << data << endl;

        if(s.empty()) {
            s.push(data);
            mini = data;
            cout << "Stack was empty. Pushed: " << data << ", mini updated to: " << mini << endl;
        }
        else {
            if(data < mini) {
                int encoded = 2 * data - mini;
                s.push(encoded);
                cout << "Pushed encoded value: " << encoded << " (actual: " << data << "), previous mini: " << mini << endl;
                mini = data;
                cout << "mini updated to: " << mini << endl;
            }
            else {
                s.push(data);
                cout << "Pushed normal value: " << data << ", mini remains: " << mini << endl;
            }
        }
    }

    int pop() {
        if(s.empty()) {
            cout << "\nStack underflow! Cannot pop." << endl;
            return -1;
        }

        int curr = s.top();
        s.pop();
        cout << "\nTrying to pop. Popped value from stack: " << curr << endl;

        if(curr > mini) {
            cout << "Normal pop. Returned: " << curr << endl;

            if(s.empty()) {
                mini = INT_MAX;
                cout << "Stack is now empty. mini reset to INT_MAX\n";
            }

            return curr;
        }
        else {
            int prevMin = mini;
            int oldMini = 2 * mini - curr;
            cout << "Encoded pop. Current mini: " << mini << ", decoded previous mini: " << oldMini << endl;
            mini = oldMini;

            if(s.empty()) {
                mini = INT_MAX;
                cout << "Stack is now empty. mini reset to INT_MAX\n";
            }

            return prevMin;
        }
    }

    int top() {
        if(s.empty()) {
            cout << "\nStack is empty. No top element.\n";
            return -1;
        }

        int curr = s.top();
        if(curr < mini) {
            cout << "\nTop is encoded. Returning mini: " << mini << endl;
            return mini;
        }
        else {
            cout << "\nTop is normal. Returning: " << curr << endl;
            return curr;
        }
    }

    bool isEmpty() {
        return s.empty();
    }

    int getMin() {
        if(s.empty()) {
            cout << "\nStack is empty. No minimum.\n";
            return -1;
        }
        cout << "\nCurrent minimum is: " << mini << endl;
        return mini;
    }
};

int main() {
    SpecialStack st;

    cout << "Pushing 5";
    st.push(5);
    st.getMin();

    cout << "\nPushing 3";
    st.push(3);
    st.getMin();

    cout << "\nPushing 7";
    st.push(7);
    st.getMin();

    cout << "\nTop Element: " << st.top() << endl;

    cout << "\nPopping: " << st.pop() << endl;
    st.getMin();

    cout << "\nPopping: " << st.pop() << endl;
    st.getMin();

    cout << "\nPushing 2";
    st.push(2);
    st.getMin();

    cout << "\nPushing 1";
    st.push(1);
    st.getMin();

    cout << "\nPopping: " << st.pop() << endl;
    st.getMin();

    cout << "\nPopping: " << st.pop() << endl;
    st.getMin();

    cout << "\nIs stack empty? " << (st.isEmpty() ? "Yes" : "No") << endl;
}