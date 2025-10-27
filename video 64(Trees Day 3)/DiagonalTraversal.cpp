#include <iostream>
#include <queue>
#include <vector>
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

// Function to perform Diagonal Traversal
vector<int> diagonalTraversal(Node* root) {
    vector<int> ans;
    if (!root) return ans;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();

        // Traverse all nodes in the current diagonal
        while (temp != NULL) {
            ans.push_back(temp->data);
            if (temp->left)
                q.push(temp->left);  // Next diagonal
            temp = temp->right;     // Same diagonal
        }
    }
    return ans;
}

// Main function
int main() {
    /*
        Constructing the tree:
                 8
               /   \
              3    10
             / \     \
            1   6     14
               / \    /
              4   7  13
    */

    Node* root = new Node(8);
    root->left = new Node(3);
    root->right = new Node(10);
    root->left->left = new Node(1);
    root->left->right = new Node(6);
    root->left->right->left = new Node(4);
    root->left->right->right = new Node(7);
    root->right->right = new Node(14);
    root->right->right->left = new Node(13);

    // Get diagonal traversal result
    vector<int> result = diagonalTraversal(root);

    // Print result using open-form for loop
    cout << "Diagonal Traversal: ";
    for (int i = 0; i < result.size(); i++) {
        int val = result[i];
        cout << val << " ";
    }
    cout << endl;
}