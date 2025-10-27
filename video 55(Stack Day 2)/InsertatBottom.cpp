#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;

void insert(stack<int>& myStack, int x) {
    // Base Case
    if (myStack.empty()) {
        myStack.push(x);
        return;
    }

    int value = myStack.top();
    myStack.pop();
    insert(myStack, x);
    myStack.push(value);
}

stack<int> pushAtBottom(stack<int>& myStack, int x) {
    insert(myStack, x);
    return myStack;
}

int main() {
    stack<int> s;

    // Initial stack: bottom [7, 1, 4, 5] top
    s.push(7);
    s.push(1);
    s.push(4);
    s.push(5);

    int x = 9; // Value to insert at bottom

    // Insert x at bottom
    s = pushAtBottom(s, x);

    // To print stack from bottom to top, we reverse the order
    vector<int> temp;
    while (!s.empty()) {
        temp.push_back(s.top());
        s.pop();
    }

    reverse(temp.begin(), temp.end());

    cout << "Stack from bottom to top after insertion: ";
    for (int i = 0; i < temp.size(); i++) {
    cout << temp[i] << " ";
    }
    cout << endl;
}
