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
Node* buildTreeHelper(vector<int>& inorder, vector<int>& preorder, int inStart, int inEnd, int& preIndex, unordered_map<int, int>& inMap) {
    if (inStart > inEnd) return NULL;

    // Get the root node
    int rootVal = preorder[preIndex++];
    Node* root = new Node(rootVal);

    // Find position of root in inorder
    int inIndex = inMap[rootVal];

    // Build left and right subtrees
    root->left = buildTreeHelper(inorder, preorder, inStart, inIndex - 1, preIndex, inMap);
    root->right = buildTreeHelper(inorder, preorder, inIndex + 1, inEnd, preIndex, inMap);

    return root;
}

Node* buildTree(vector<int>& inorder, vector<int>& preorder) {
    int n = inorder.size();
    unordered_map<int, int> inMap;
    for (int i = 0; i < n; i++) {
        inMap[inorder[i]] = i;
    }
    int preIndex = 0;
    return buildTreeHelper(inorder, preorder, 0, n - 1, preIndex, inMap);
}

// Postorder traversal for checking
void postorder(Node* root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    vector<int> inorder = {3, 1, 4, 0, 2, 5};
    vector<int> preorder = {0, 1, 3, 4, 2, 5};

    Node* root = buildTree(inorder, preorder);

    cout << "Postorder Traversal: ";
    postorder(root);
    cout << endl;
}