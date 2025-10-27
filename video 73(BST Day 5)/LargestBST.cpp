#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

// ------------------ Tree Node Definition ------------------
class TreeNode {
public:
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) {
        data = val;
        left = right = NULL;
    }
};

// ------------------ Info Class ------------------
class Info {
public:
    int mini;
    int maxi;
    bool isBST;
    int size;

    Info(int minVal, int maxVal, bool bst, int sz) {
        mini = minVal;
        maxi = maxVal;
        isBST = bst;
        size = sz;
    }
};

// ------------------ Helper Function ------------------
Info solve(TreeNode* root, int& maxSize) {
    if (root == NULL) {
        return Info(INT_MAX, INT_MIN, true, 0);
    }

    Info leftInfo = solve(root->left, maxSize);
    Info rightInfo = solve(root->right, maxSize);

    int currSize = leftInfo.size + rightInfo.size + 1;
    int currMin = min(root->data, leftInfo.mini);
    int currMax = max(root->data, rightInfo.maxi);

    if (leftInfo.isBST && rightInfo.isBST &&
        root->data > leftInfo.maxi && root->data < rightInfo.mini) {
        maxSize = max(maxSize, currSize);
        return Info(currMin, currMax, true, currSize);
    }

    return Info(0, 0, false, 0);
}

// ------------------ Main Logic Function ------------------
int largestBST(TreeNode* root) {
    int maxSize = 0;
    solve(root, maxSize);
    return maxSize;
}

// ------------------ Driver Code ------------------
int main() {
    /*
              50
             /  \
           30    60
          / \    / \
         5  20  45  70
                         \
                         80

        Largest BST:

             60
            /  \
          45   70
                  \
                  80
        Size = 4
    */

    TreeNode* root = new TreeNode(50);
    root->left = new TreeNode(30);
    root->right = new TreeNode(60);

    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(20);

    root->right->left = new TreeNode(45);
    root->right->right = new TreeNode(70);
    root->right->right->right = new TreeNode(80);

    cout << "Size of the largest BST subtree is: " << largestBST(root) << endl;
}