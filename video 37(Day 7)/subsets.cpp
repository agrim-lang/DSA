#include<iostream>
#include<vector>
using namespace std;

// Recursive function to generate all subsets
void solve(vector<int>& nums, vector<vector<int>>& ans, vector<int> output, int i) {
    // Base case: if index reaches the end of the array
    if (i >= nums.size()) {
        ans.push_back(output);  // Store the current subset
        return;
    }

    // Recursive case:
    // 1. Exclude the current element
    solve(nums, ans, output, i + 1);

    // 2. Include the current element
    output.push_back(nums[i]);
    solve(nums, ans, output, i + 1);
}

// Function to return all subsets of the given array
vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> ans;  // To store all subsets
    vector<int> output;       // To store current subset
    solve(nums, ans, output, 0);  // Start recursion from index 0
    return ans;
}

int main() {
    vector<int> arr = {1, 2, 3};  // Input array

    // Get all subsets
    vector<vector<int>> result = subsets(arr);

    // Print all subsets
    for (int i = 0; i < result.size(); i++) {
        cout << "[ ";
        for (int j = 0; j < result[i].size(); j++) {
            cout << result[i][j] << " ";
        }
        cout << "]" << endl;
    }
}
