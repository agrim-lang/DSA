#include <iostream>
using namespace std;

// ---------- Tree Node Definition ----------
class TreeNode {
public:
    int data;
    TreeNode *left, *right;

    TreeNode(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// ---------- BST Insertion ----------
TreeNode* insertBST(TreeNode* root, int val) {
    if (root == NULL) {
        return new TreeNode(val);
    }

    if (val < root->data) {
        root->left = insertBST(root->left, val);
    } else {
        root->right = insertBST(root->right, val);
    }

    return root;
}

// ---------- Predecessor and Successor Finder ----------
pair<int, int> predecessorSuccessor(TreeNode *root, int key) {
    TreeNode* temp = root;
    TreeNode* pre = NULL;
    TreeNode* suc = NULL;

    // Step 1: Traverse to locate or simulate where key would be
    while (temp != NULL && temp->data != key) {
        if (key < temp->data) {
            suc = temp;
            temp = temp->left;
        } 
        else {
            pre = temp;
            temp = temp->right;
        }
    }

    // Step 2: If key is found, go to left and right subtree
    if (temp != NULL) {
        // Predecessor: max in left subtree
        TreeNode* left = temp->left;
        while (left != NULL) {
            pre = left;
            left = left->right;
        }

        // Successor: min in right subtree
        TreeNode* right = temp->right;
        while (right != NULL) {
            suc = right;
            right = right->left;
        }
    }

    // Step 3: Return result (or -1 if not found)
    int pred = (pre != NULL) ? pre->data : -1;
    int succ = (suc != NULL) ? suc->data : -1;

    return {pred, succ};
}

// ---------- Main Function ----------
int main() {
    // Example input: 15 10 20 8 12 16 25
    int values[] = {15, 10, 20, 8, 12, 16, 25};
    int n = sizeof(values) / sizeof(values[0]);

    TreeNode* root = NULL;

    for (int i = 0; i < n; i++) {
        root = insertBST(root, values[i]);
    }

    int key;
    cout << "Enter the key to find predecessor and successor: ";
    cin >> key;

    pair<int, int> result = predecessorSuccessor(root, key);
    cout << "Predecessor: " << result.first << ", Successor: " << result.second << endl;
}