#include<iostream>
#include<stack>
using namespace std;

bool findRedundantBrackets(string &s)
{
    stack<char> st;
    for(int i = 0; i < s.length(); i++) {
        char ch = s[i];
        cout << "Reading character: " << ch << endl;

        if(ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            st.push(ch);
            cout << "Pushed to stack: " << ch << endl;
        }
        else if(ch == ')') {
            cout << "Encountered ')'. Checking for redundancy..." << endl;
            bool isRedundant = true;

            while(!st.empty() && st.top() != '(') {
                char top = st.top();
                cout << "Popped from stack inside ')': " << top << endl;
                if(top == '+' || top == '-' || top == '*' || top == '/') {
                    isRedundant = false;
                }
                st.pop();
            }

            if(!st.empty()) { 
                cout << "Popped opening '(' from stack" << endl;
                st.pop(); // removes the matching opening '('
            }

            if(isRedundant) {
                cout << "Redundant brackets found!" << endl;
                return true;
            } else {
                cout << "No redundancy in this set of brackets." << endl;
            }
        }
    }

    cout << "Checked entire expression. No redundant brackets found." << endl;
    return false;
}

int main() {
    string expression = "((a+(b*c)) + ((d))) + (((e+f))) + (g)";

    cout << "Expression: " << expression << endl;
    cout << "--------------------------------------" << endl;

    if(findRedundantBrackets(expression)) {
        cout << "Final Result: Redundant brackets found." << endl;
    } else {
        cout << "Final Result: No redundant brackets." << endl;
    }
}