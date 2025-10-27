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

// Function for inorder traversal using Morris Traversal
vector<int> inOrder(Node* root) {
    vector<int> res;
    Node* curr = root;

    while (curr != NULL) {
        if (curr->left == NULL) {
            res.push_back(curr->data);
            curr = curr->right;
        } else {
            // Find the inorder predecessor of curr
            Node* prev = curr->left;
            while (prev->right != NULL && prev->right != curr) {
                prev = prev->right;
            }

            // Make curr the right child of its inorder predecessor
            if (prev->right == NULL) {
                prev->right = curr;
                curr = curr->left;
            } else {
                // Revert the changes made in the tree structure
                prev->right = NULL;
                res.push_back(curr->data);
                curr = curr->right;
            }
        }
    }
    return res;
}

int main() {
/*             1
              / \
             2   3
            / \
           4   5
*/        
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    // Get inorder traversal using Morris Traversal
    vector<int> res = inOrder(root);

    // Printing the traversal (open form using indexing)
    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
}