#include<iostream>
#include<stack>
#include<queue>
using namespace std;

queue<int> reverseQueue(queue<int> &q) {
    stack<int> st;

    // Transfer elements from queue to stack
    while(!q.empty()) {
        int value = q.front();
        q.pop();
        st.push(value);
    }

    // Transfer elements back from stack to queue
    while(!st.empty()) {
        int element = st.top();
        st.pop();
        q.push(element);
    }

    return q;
}

int main() {
    queue<int> q;

    // Insert elements into the queue
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout << "Original Queue: ";
    queue<int> temp = q; // To print without modifying original
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;

    // Call the reverseQueue function
    queue<int> reversed = reverseQueue(q);

    cout << "Reversed Queue: ";
    while (!reversed.empty()) {
        cout << reversed.front() << " ";
        reversed.pop();
    }
    cout << endl;
}