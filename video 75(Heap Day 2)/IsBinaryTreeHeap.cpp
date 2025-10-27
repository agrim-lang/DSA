#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Count total nodes in the tree
int countNodes(Node* root) {
    if (root == NULL) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Check if tree is a Complete Binary Tree
bool isCBT(struct Node* root, int i, int nodeCount) {
    if (root == NULL)
        return true;

    if (i >= nodeCount)
        return false;

    bool left = isCBT(root->left, 2 * i + 1, nodeCount);
    bool right = isCBT(root->right, 2 * i + 2, nodeCount);

    return (left && right);
}

// Check Max-Heap property
bool isMaxOrder(struct Node* root) {
    // Leaf node
    if (root->left == NULL && root->right == NULL)
        return true;

    // Only left child exists
    if (root->right == NULL) {
        return (root->data > root->left->data);
    } 
    else {
        bool left = isMaxOrder(root->left);
        bool right = isMaxOrder(root->right);

        return (left && right &&
                root->data > root->left->data &&
                root->data > root->right->data);
    }
}

// Final heap check
bool isHeap(struct Node* tree) {
    int index = 0;
    int totalCount = countNodes(tree);

    return isCBT(tree, index, totalCount) && isMaxOrder(tree);
}

// Driver code
int main() {
    // Sample tree: Max-Heap
/*
            97
          /    \
        46      37
       /  \    /  \
     12   3   7   31
     / \
    6   9
*/

    Node* root = new Node(97);
    root->left = new Node(46);
    root->right = new Node(37);
    root->left->left = new Node(12);
    root->left->right = new Node(3);
    root->right->left = new Node(7);
    root->right->right = new Node(31);
    root->left->left->left = new Node(6);
    root->left->left->right = new Node(9);

    if (isHeap(root))
        cout << "true\n";
    else
        cout << "false\n";
}