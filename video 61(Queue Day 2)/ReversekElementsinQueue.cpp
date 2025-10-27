#include <iostream>
#include <queue>
#include <stack>
using namespace std;

queue<int> reverseFirstK(queue<int> q, int k) {
        if (k > q.size() || k < 0) return q;  // ✅ Handle invalid k
        
        stack<int> st;

        // Step 1: Push first k elements to the stack
        for (int i = 0; i < k; i++) {
            st.push(q.front());
            q.pop();
        }

        // Step 2: Enqueue back stack elements (reversed order)
        while (!st.empty()) {
            q.push(st.top());
            st.pop();
        }

        // Step 3: Move the remaining (n-k) elements to the back to preserve order
        int t = q.size() - k;
        while (t--) {
            q.push(q.front());
            q.pop();
        }

        return q;
}

int main() {
    queue<int> q;
    int n, k;

    // Input number of elements and value of k
    cout << "Enter number of elements in queue: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        q.push(x);
    }

    cout << "Enter value of k: ";
    cin >> k;

    // Call the reverseFirstK function
    queue<int> result = reverseFirstK(q, k);

    // Print the result
    cout << "Modified queue: ";
    while (!result.empty()) {
        cout << result.front() << " ";
        result.pop();
    }
    cout << endl;
}