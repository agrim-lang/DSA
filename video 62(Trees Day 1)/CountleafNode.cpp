#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int d) {
        cout << "[Constructor] Creating node with data: " << d << endl;
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

void preOrder(node* root, int &count) {
    if (root == NULL) return;

    cout << "[Traversal] Visiting node with data: " << root->data << endl;

    if (root->left == NULL && root->right == NULL) {
        cout << ">> Leaf node found: " << root->data << endl;
        count++;
    }

    preOrder(root->left, count);
    preOrder(root->right, count);
}

int noOfLeafNodes(node* root) {
    int count = 0;
    cout << "\n[Info] Starting Preorder Traversal to count leaf nodes...\n";
    preOrder(root, count);
    cout << "[Info] Preorder Traversal Completed.\n";
    return count;
}

int main() {
    /*
        Sample Tree:
               1
             /   \
            2     3
           / \
          4   5

        Leaf nodes = 3 (nodes 4, 5, 3)
    */

    cout << "[Main] Building the tree...\n";

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);

    int result = noOfLeafNodes(root);

    cout << "\n[Result] Total number of leaf nodes: " << result << endl;
}