#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int celebrity(vector<vector<int> >& mat) {
    stack<int> s;
    int n = mat.size();

    cout << "Step 1: Pushing all people into the stack\n";
    for (int i = 0; i < n; i++) {
        cout << "Pushed person " << i << " into the stack\n";
        s.push(i);
    }

    cout << "\nStep 2: Eliminating non-celebrities\n";
    while (s.size() > 1) {
        int a = s.top(); s.pop();
        int b = s.top(); s.pop();

        cout << "Comparing person " << a << " and person " << b << endl;

        if (mat[a][b] == 1) {
            cout << "Person " << a << " knows person " << b << " => " << a << " is not celebrity\n";
            s.push(b);
        } else {
            cout << "Person " << a << " does NOT know person " << b << " => " << b << " is not celebrity\n";
            s.push(a);
        }
    }

    if (s.empty()) {
        cout << "Stack is empty. No candidate found.\n";
        return -1;
    }

    int candidate = s.top();
    cout << "\nStep 3: Candidate after elimination is person " << candidate << "\n";
    cout << "Validating the candidate...\n";

    for (int i = 0; i < n; i++) {
        if (i != candidate) {
            if (mat[candidate][i] == 1) {
                cout << "Candidate " << candidate << " knows person " << i << " => Not a celebrity\n";
                return -1;
            }
            if (mat[i][candidate] == 0) {
                cout << "Person " << i << " does NOT know candidate " << candidate << " => Not a celebrity\n";
                return -1;
            }
        }
    }

    cout << "Candidate " << candidate << " passed validation. Is the celebrity!\n";
    return candidate;
}

int main() {
    vector<vector<int>> mat = {
        {0, 1, 1},
        {0, 0, 1},
        {0, 0, 0}
    };

    cout << "=== Celebrity Problem ===\n";
    int result = celebrity(mat);

    cout << "\nFinal Result:\n";
    if (result == -1) {
        cout << "There is no celebrity.\n";
    } else {
        cout << "Celebrity is at index: " << result << endl;
    }

}