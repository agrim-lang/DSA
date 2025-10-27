#include<iostream>
#include<stack>
using namespace std;

void insert(stack<int> &stack,int x){
    if(stack.empty()){
        stack.push(x);
        return;
    }
    int value=stack.top();
    stack.pop();
    insert(stack,x);
    stack.push(value);
}
void reverseStack(stack<int> &stack) {
    if(stack.empty()){
        return;
    }
    int value=stack.top();
    stack.pop();
    reverseStack(stack);
    insert(stack,value);
}
int main() {
    stack<int> myStack;

    // Push elements to the stack
    myStack.push(96);
    myStack.push(17);
    myStack.push(62);
    myStack.push(86);
    myStack.push(56);

    cout << "Original Stack (Top to Bottom): ";
    stack<int> temp = myStack;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    // Reverse the stack
    reverseStack(myStack);

    cout << "Reversed Stack (Top to Bottom): ";
    while (!myStack.empty()) {
        cout << myStack.top() << " ";
        myStack.pop();
    }
    cout << endl;
}