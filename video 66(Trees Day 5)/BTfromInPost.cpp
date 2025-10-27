#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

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

// Recursive function to build the tree
Node* buildTreeHelper(vector<int>& inorder, vector<int>& postorder, int inStart, int inEnd, int& postIndex, unordered_map<int, int>& inMap) {
    if (inStart > inEnd) return NULL;

    // Get the root node
    int rootVal = postorder[postIndex--];
    Node* root = new Node(rootVal);

    // Find position of root in inorder
    int inIndex = inMap[rootVal];

    // Build right subtree before left subtree
    root->right = buildTreeHelper(inorder, postorder, inIndex + 1, inEnd, postIndex, inMap);
    root->left = buildTreeHelper(inorder, postorder, inStart, inIndex - 1, postIndex, inMap);

    return root;
}

Node* buildTree(vector<int>& inorder, vector<int>& postorder) {
    int n = inorder.size();
    unordered_map<int, int> inMap;
    for (int i = 0; i < n; i++) {
        inMap[inorder[i]] = i;
    }
    int postIndex = n - 1;
    return buildTreeHelper(inorder, postorder, 0, n - 1, postIndex, inMap);
}

// Preorder traversal for checking
void preorder(Node* root) {
    if (!root) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    vector<int> inorder = {4, 8, 2, 5, 1, 6, 3, 7};
    vector<int> postorder = {8, 4, 5, 2, 6, 7, 3, 1};

    Node* root = buildTree(inorder, postorder);

    cout << "Preorder Traversal: ";
    preorder(root);
    cout << endl;
}