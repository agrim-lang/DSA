#include<iostream>
#include<vector>
using namespace std;

// Helper function to generate permutations using backtracking
void permuteHelper(vector<int>& nums, int index, vector<vector<int>>& ans) {
    // Base case: if index has reached the end, store the current permutation
    if(index == nums.size()) {
        ans.push_back(nums);
        return;
    }

    // Try placing every element at the current index
    for(int i = index; i < nums.size(); i++) {
        // Swap current element with index to fix one element at current position
        swap(nums[i], nums[index]);

        // Recurse to fix the next index
        permuteHelper(nums, index + 1, ans);

        // Backtrack: restore the original array for the next iteration
        swap(nums[i], nums[index]);
    }
}

// Main function to return all permutations of the input vector
vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans;  // To store all permutations
    permuteHelper(nums, 0, ans);  // Start generating from index 0
    return ans;
}

int main() {
    vector<int> nums = {1, 2, 3};  // Input array

    // Get all permutations
    vector<vector<int>> result = permute(nums);

    // Print all permutations
    for (int i = 0; i < result.size(); i++) {
    for (int j = 0; j < result[i].size(); j++) {
        cout << result[i][j] << " ";
    }
    cout << endl;
}
}
