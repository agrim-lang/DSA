#include<iostream>
#include<vector>
using namespace std;

// Recursive function to generate all possible letter combinations
void solve(string digits, vector<string>& ans, string output, int i, string mapping[]) {
    // Base case: if we've processed all digits
    if (i >= digits.length()) {
        ans.push_back(output);  // store the current combination
        return;
    }

    int number = digits[i] - '0';         // Convert character digit to integer index
    string value = mapping[number];       // Get corresponding characters from the mapping

    // Loop through each character corresponding to current digit
    for (int j = 0; j < value.length(); j++) {
        output.push_back(value[j]);       // Choose one character
        solve(digits, ans, output, i + 1, mapping);  // Recurse for next digit
        output.pop_back();                // Backtrack to try next character
    }
}

// Function to return all letter combinations that the number string could represent
vector<string> letterCombinations(string digits) {
    vector<string> ans;

    // Edge case: empty input
    if (digits.empty()) return ans;

    string output = "";

    // Mapping of digits to letters like on a phone keypad
    string mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

    solve(digits, ans, output, 0, mapping);  // Call recursive helper
    return ans;
}

int main() {
    string str = "23";  // Input digit string
    vector<string> result = letterCombinations(str);  // Get combinations

    // Print all combinations
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}
