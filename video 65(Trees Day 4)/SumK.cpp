#include <iostream>
#include <unordered_map>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

void solve(Node* root, int k, int currSum, unordered_map<int, int>& prefixSum, int& count) {
        if (root == NULL)
            return;

        currSum += root->data;

        if (prefixSum.find(currSum - k) != prefixSum.end()) {
            count += prefixSum[currSum - k];
        }

        prefixSum[currSum]++;

        solve(root->left, k, currSum, prefixSum, count);
        solve(root->right, k, currSum, prefixSum, count);

        prefixSum[currSum]--;  // Backtrack
}

int sumK(Node* root, int k) {
        unordered_map<int, int> prefixSum;
        prefixSum[0] = 1;  // For cases when path from root to current node equals k
        int count = 0;
        solve(root, k, 0, prefixSum, count);
        return count;
}

// Helper function to build a simple binary tree manually
Node* buildSampleTree() {
/* 
           1
          / \
         2   3
        / \  
       1  -1 
*/

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(1);
    root->left->right = new Node(-1);

    return root;
}

int main() {
    Node* root = buildSampleTree();

    int k = 3;  // Example: Find number of paths with sum = 5
    int result = sumK(root, k);

    cout << "Number of paths with sum " << k << ": " << result << endl;
}