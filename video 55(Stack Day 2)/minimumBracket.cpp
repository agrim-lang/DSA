#include<iostream>
#include<stack>
using namespace std;

int findMinimumCost(string str) {
    // If length is odd, it's impossible to balance
    if(str.length() % 2 == 1) {
        cout << "String length is odd → Cannot be balanced." << endl;
        return -1;
    }

    stack<char> s;

    cout << "Processing input: " << str << endl;

    // Step 1: Remove valid pairs
    for(int i = 0; i < str.length(); i++) {
        char ch = str[i];

        if(ch == '{') {
            s.push(ch);
            cout << "Pushed opening brace '{' , Stack size: " << s.size() << endl;
        }
        else {
            // ch is a closing brace
            if(!s.empty() && s.top() == '{') {
                s.pop();  // Valid pair found
                cout << "Found matching '{' for '}' , Popped → Stack size: " << s.size() << endl;
            } 
            else {
                s.push(ch);  // Unmatched closing brace
                cout << "Pushed closing brace '}' (no match) , Stack size: " << s.size() << endl;
            }
        }
    }

    // Step 2: Stack contains only unbalanced braces
    int a = 0; // Count of unmatched '}'
    int b = 0; // Count of unmatched '{'

    cout << "\nCounting unbalanced braces from stack..." << endl;

    while(!s.empty()) {
        if(s.top() == '{') {
            b++;
        } else {
            a++;
        }
        cout << "Popped '" << s.top() << "' , Current count , a: " << a << ", b: " << b << endl;
        s.pop();
    }

    // Step 3: Calculate minimum reversals
    int ans = (a + 1) / 2 + (b + 1) / 2;

    cout << "\nFinal Unbalanced Counts:" << endl;
    cout << "Unmatched closing braces (}): " << a << endl;
    cout << "Unmatched opening braces ({): " << b << endl;
    cout << "Minimum reversals needed: " << ans << endl;

    return ans; 
}

int main() {
    string str = "{{{}";

    int result = findMinimumCost(str);

    cout << "\nInput string: " << str << endl;
    if(result == -1) {
        cout << "Invalid input. Cannot balance an odd-length string." << endl;
    } else {
        cout << "Minimum number of reversals required to balance the expression: " << result << endl;
    }
}