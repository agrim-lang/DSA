#include <iostream>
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

// Helper function to solve the problem
pair<int,int> solve(Node* root) {
    // Base case
    if(root == NULL) {
        pair<int,int> p = make_pair(0, 0);
        return p;
    }

    pair<int,int> left = solve(root->left);
    pair<int,int> right = solve(root->right);

    pair<int,int> res;

    // Include current node
    res.first = root->data + left.second + right.second;

    // Exclude current node
    res.second = max(left.first, left.second) + max(right.first, right.second);

    return res;  
}

// Function to get maximum sum of non-adjacent nodes
int getMaxSum(Node *root) {
    pair<int,int> ans = solve(root);
    return max(ans.first, ans.second);
}

// Main function
int main() {
/*
           10
          /  \
         1    2
        / \  / \
       3  4 5  6
*/

    Node* root = new Node(10);
    root->left = new Node(1);
    root->right = new Node(2);
    root->left->left = new Node(3);
    root->left->right = new Node(4);
    root->right->left = new Node(5);
    root->right->right = new Node(6);

    cout << "Maximum sum of non-adjacent nodes: " << getMaxSum(root) << endl;
}