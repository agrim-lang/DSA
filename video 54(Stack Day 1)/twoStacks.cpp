#include<iostream>
#include<stack>
using namespace std;

class TwoStack {
    int *arr;
    int top1;
    int top2;
    int size;

    public:
    // Initialize TwoStack.
    TwoStack(int s) {
        // Write your code here.
       arr=new int[s];
       this->size=s;
       top1=-1;
       top2=s;
    }
    
    // Push in stack 1.
    void push1(int num) {
        // Write your code here.
        if(top2-top1>1){
            top1++;
            arr[top1]=num;
        }
    }

    // Push in stack 2.
    void push2(int num) {
        // Write your code here.
            if(top2-top1>1){
            top2--;
            arr[top2]=num;
        }
    }

    // Pop from stack 1 and return popped element.
    int pop1() {
        // Write your code here.
        if(top1>=0){
            int ans=arr[top1];
            top1--;
            return ans;
        }
        else{
            return -1;
        }
    }

    // Pop from stack 2 and return popped element.
    int pop2() {
        // Write your code here.
           if(top2<size){
            int ans=arr[top2];
            top2++;
            return ans;
        }
        else{
            return -1;
        }
    }
    // Check if Stack 1 is empty
    bool empty1() {
    if (top1 == -1) {
        return true;
    }
    else {
        return false;
    }
}
    // Check if Stack 2 is empty
    bool empty2() {
    if (top2 == size) {
        return true;
    }
    else {
        return false;
    }
}
};
int main() {
    TwoStack ts(10);

    // Push elements into Stack 1
    ts.push1(5);
    ts.push1(10);
    ts.push1(15);

    // Push elements into Stack 2
    ts.push2(100);
    ts.push2(90);
    ts.push2(80);

    // Pop and print all elements from Stack 1
    cout << "Popping all elements from Stack 1:\n";
    while (!ts.empty1()) {
        cout << ts.pop1() << " ";
    }
    cout << endl;

    // Pop and print all elements from Stack 2
    cout << "Popping all elements from Stack 2:\n";
    while (!ts.empty2()) {
        cout << ts.pop2() << " ";
    }
    cout << endl;

    // Check if stacks are empty now
    if (ts.empty1()) {
        cout << "Stack 1 is now empty.\n";
    }
    if (ts.empty2()) {
        cout << "Stack 2 is now empty.\n";
    }
}