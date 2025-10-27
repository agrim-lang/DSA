#include <iostream>
#include <queue>
#include <vector>
#include <climits>
using namespace std;

// Binary Tree Node class
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

void solve(Node* root, int sum, int &maxSum, int len, int &maxLen) {
    // base case
    if (root == NULL) {
        if (len > maxLen) {
            maxLen = len;
            maxSum = sum;
        } else if (len == maxLen) {
            maxSum = max(sum, maxSum);
        }
        return;
    }

    sum = sum + root->data;

    solve(root->left, sum, maxSum, len + 1, maxLen);
    solve(root->right, sum, maxSum, len + 1, maxLen);
}

int sumOfLongRootToLeafPath(Node *root) {
    int len = 0;
    int maxLen = 0;

    int sum = 0;
    int maxSum = INT_MIN;

    solve(root, sum, maxSum, len, maxLen);

    return maxSum;
}

int main() {
    /*
            1
           / \
          2   3
         /   / \
        4   5   6
               /
              7
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->left = new Node(5);
    root->right->right = new Node(6);
    root->right->right->left = new Node(7);

    int result = sumOfLongRootToLeafPath(root);
    cout << "Sum of the longest root-to-leaf path: " << result << endl;
}