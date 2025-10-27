#include <iostream>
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

// ------------------ Insert in BST ------------------
TreeNode* insertBST(TreeNode* root, int val) {
    if (root == NULL) return new TreeNode(val);
    if (val < root->data)
        root->left = insertBST(root->left, val);
    else
        root->right = insertBST(root->right, val);
    return root;
}

// ------------------ Find Node by Value ------------------
TreeNode* findNode(TreeNode* root, int val) {
    while (root != NULL) {
        if (val < root->data)
            root = root->left;
        else if (val > root->data)
            root = root->right;
        else
            return root;
    }
    return NULL;
}

// ------------------ LCA in BST ------------------
TreeNode* LCAinaBST(TreeNode* root, TreeNode* P, TreeNode* Q) {
    while (root != NULL) {
        if (root->data < P->data && root->data < Q->data) {
            root = root->right;
        } else if (root->data > P->data && root->data > Q->data) {
            root = root->left;
        } else {
            return root; // This is the LCA node
        }
    }
    return NULL;
}

// ------------------ Main Function ------------------
int main() {
    TreeNode* root = NULL;

    // Insert nodes in BST
    root = insertBST(root, 20);
    insertBST(root, 10);
    insertBST(root, 30);
    insertBST(root, 5);
    insertBST(root, 15);
    insertBST(root, 25);
    insertBST(root, 35);

    // Example: Find LCA of nodes 5 and 15
    TreeNode* P = findNode(root, 5);
    TreeNode* Q = findNode(root, 15);

    TreeNode* lca = LCAinaBST(root, P, Q);

    if (lca != NULL)
        cout << "LCA of " << P->data << " and " << Q->data << " is: " << lca->data << endl;
    else
        cout << "LCA not found." << endl;
}