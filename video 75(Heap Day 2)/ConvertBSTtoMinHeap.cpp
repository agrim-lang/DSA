#include <iostream>
#include <vector>
using namespace std;

// Node structure for a binary tree
class Node {
public:
    int data;
    Node* left;
    Node* right;

    // Constructor to initialize a new node
    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

// Inorder Traversal to collect BST elements in sorted order
void storeInorder(Node* root, vector<int>& inorder) {
    if (root == NULL) return;

    storeInorder(root->left, inorder);   // Traverse left subtree
    inorder.push_back(root->data);       // Store current node
    storeInorder(root->right, inorder);  // Traverse right subtree
}

// Preorder Traversal to overwrite tree nodes with sorted values
void fillPreorder(Node* root, vector<int>& inorder, int& index) {
    if (root == NULL) return;

    root->data = inorder[index++];             // Assign next sorted value
    fillPreorder(root->left, inorder, index);  // Fill left subtree
    fillPreorder(root->right, inorder, index); // Fill right subtree
}

// Function to convert BST to Min Heap without changing the tree structure
void convertBSTtoMinHeap(Node* root) {
    vector<int> inorder;     // Stores sorted node values
    storeInorder(root, inorder); // Step 1: Store BST values in sorted order

    int index = 0;
    fillPreorder(root, inorder, index); // Step 2: Overwrite using preorder traversal
}

// Preorder Traversal to print the tree
void printPreorder(Node* root) {
    if (root == NULL) return;

    cout << root->data << " ";      // Print current node
    printPreorder(root->left);      // Print left subtree
    printPreorder(root->right);     // Print right subtree
}

int main() {
    // Creating the following BST:
    //          4
    //        /   \
    //       2     6
    //      / \   / \
    //     1   3 5   7
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(7);

    convertBSTtoMinHeap(root);   // Convert BST to Min Heap
    printPreorder(root);         // Print the resulting Min Heap
}