#include<iostream>
#include<stack>
using namespace std;

bool isValidParenthesis(string s)
{
    stack<char> st;
    for(int i = 0; i < s.length(); i++) {
        char ch = s[i];
        cout << "Reading: " << ch << endl;

        if(ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
            cout << "Pushed '" << ch << "' to stack." << endl;
        }
        else {
            if(!st.empty()) {
                char top = st.top();
                cout << "Top of stack: " << top << endl;

                if((ch == ')' && top == '(') ||
                   (ch == '}' && top == '{') ||
                   (ch == ']' && top == '[')) {
                    st.pop();
                    cout << "Matched pair '" << top << "' and '" << ch << "'. Popped from stack." << endl;
                }
                else {
                    cout << "Mismatch found: top = '" << top << "', current = '" << ch << "'.\n";
                    return false;
                }
            }
            else {
                cout << "Stack is empty, but found closing '" << ch << "'.\n";
                return false;
            }
        }
    }

    if(st.empty()) {
        cout << "Stack is empty at the end. All parentheses matched." << endl;
        return true;
    }
    else {
        cout << "Stack is NOT empty at the end. Unmatched opening brackets remain." << endl;
        return false;
    }
}

int main() {
    string expr;

    cout << "Enter a string of parentheses: ";
    cin >> expr;

    cout << "\nProcessing: " << expr << "\n" << endl;

    if(isValidParenthesis(expr)) {
        cout << "\nResult: The expression is VALID and BALANCED." << endl;
    } else {
        cout << "\nResult: The expression is INVALID or UNBALANCED." << endl;
    }
}