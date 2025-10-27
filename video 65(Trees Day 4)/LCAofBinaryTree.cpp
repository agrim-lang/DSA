#include <iostream>
#include <queue>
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

// Function to find LCA
Node* lca(Node* root ,int n1 ,int n2 )
{
    // Base case
    if(root == NULL)
        return NULL;
    
    if(root->data == n1 || root->data == n2) 
        return root;
    
    Node* leftAns = lca(root->left, n1, n2);
    Node* rightAns = lca(root->right, n1, n2);
    
    if(leftAns != NULL && rightAns != NULL) 
        return root;
    
    else if(leftAns != NULL && rightAns == NULL)
        return leftAns;
    
    else if(leftAns == NULL && rightAns != NULL)
        return rightAns;
    
    else
        return NULL;
}

int main() {
    // Building the tree
    /*
             1
           /   \
          2     3
         / \   / \
        4   5 6   7
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    int n1 = 4, n2 = 5;

    Node* ancestor = lca(root, n1, n2);
    if (ancestor != NULL)
        cout << "LCA of " << n1 << " and " << n2 << " is: " << ancestor->data << endl;
    else
        cout << "LCA does not exist." << endl;
}