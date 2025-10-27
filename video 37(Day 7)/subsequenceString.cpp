#include<iostream>
#include<vector>
using namespace std;

// Recursive helper function to generate all non-empty subsequences
void solve(string str, vector<string>& ans, string output, int i){
	// Base Case: If we have processed all characters
	if(i >= str.length()){
		if(output.length() > 0){
			// Add non-empty subsequence to the result
			ans.push_back(output);
		}
		return; // Important: Always return after base case
	}

	// Recursive Case:

	// Exclude the current character and move to the next
	solve(str, ans, output, i + 1);

	// Include the current character in the output and move to the next
	output.push_back(str[i]);
	solve(str, ans, output, i + 1);
} 

// Function to return all non-empty subsequences of the given string
vector<string> subsequences(string str){
	vector<string> ans;  // To store all valid subsequences
	string output = "";  // Current subsequence being built
	solve(str, ans, output, 0);  // Start from index 0
	return ans;
}

int main(){
	string str = "bbb";

	// Get all subsequences
	vector<string> result = subsequences(str);

	// Print each subsequence
	for(int i = 0; i < result.size(); i++){
		cout << result[i] << " ";
	}
	cout << endl;
}
