#include<iostream>
#include<stack>
using namespace std;

void insertSort(stack<int> &stack,int element){
	if(stack.empty() || stack.top()>element){
		stack.push(element);
		return;
	}
	int value=stack.top();
	stack.pop();
	insertSort(stack,element);
	stack.push(value);
}

void sortStack(stack<int> &stack)
{
	if(stack.empty()){
		return;
	}
	int value=stack.top();
	stack.pop();
	sortStack(stack);
	insertSort(stack,value);
}

int main() {
	stack<int> s;

	// Push elements into the stack
	s.push(30);
	s.push(10);
	s.push(50);
	s.push(20);
	s.push(40);

	cout << "Original stack (top to bottom):" << endl;
	stack<int> temp1 = s;
	while (!temp1.empty()) {
		cout << temp1.top() << " ";
		temp1.pop();
	}
	cout << endl;

	// Sort the stack
	sortStack(s);

	cout << "Sorted stack (top to bottom):" << endl;
	stack<int> temp2 = s;
	while (!temp2.empty()) {
		cout << temp2.top() << " ";
		temp2.pop();
	}
	cout << endl;
}