#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

// Function to flatten the binary tree
void flatten(Node *root) {
    Node* curr = root;

    while (curr != NULL) {
        if (curr->left) {
            Node* prev = curr->left;
            
            // Find the rightmost node in left subtree
            while (prev->right) {
                prev = prev->right;
            }

            // Attach original right subtree to rightmost node of left subtree
            prev->right = curr->right;

            // Move left subtree to right
            curr->right = curr->left;
            curr->left = NULL;
        }

        // Move to next node
        curr = curr->right;
    }
}

// Function to print the flattened tree
void printFlattenedTree(Node* root) {
    Node* curr = root;
    while (curr != NULL) {
        cout << curr->data << " ";
        curr = curr->right;
    }
    cout << endl;
}

int main() {
/*
           1
         /   \
        2     5
       / \     \
      3   4     6
*/

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(5);
    root->left->left = new Node(3);
    root->left->right = new Node(4);
    root->right->right = new Node(6);

    cout << "Before flattening (Preorder traversal expected after flatten):" << endl;
    flatten(root);
    cout << "After flattening:" << endl;
    printFlattenedTree(root);
}