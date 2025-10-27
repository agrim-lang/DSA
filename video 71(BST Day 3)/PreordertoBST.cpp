#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// ------------------ Node Definition ------------------
class BinaryTreeNode {
public:
    int data;
    BinaryTreeNode* left;
    BinaryTreeNode* right;

    BinaryTreeNode(int data) {
        this->data = data;
        left = NULL;
        right = NULL;
    }

    ~BinaryTreeNode() {
        if (left) delete left;
        if (right) delete right;
    }
};

// ------------------ Insert Function ------------------
BinaryTreeNode* insertIntoBST(BinaryTreeNode* root, int value) {
    if (root == NULL) {
        return new BinaryTreeNode(value);
    }

    if (value < root->data) {
        root->left = insertIntoBST(root->left, value);
    } else {
        root->right = insertIntoBST(root->right, value);
    }
    return root;
}

// ------------------ Build BST from Preorder ------------------
BinaryTreeNode* preorderToBST(vector<int>& preorder) {
    BinaryTreeNode* root = NULL;

    for (int i = 0; i < preorder.size(); ++i) {
        root = insertIntoBST(root, preorder[i]);
    }
    return root;
}

// ------------------ Print Level Order ------------------
void levelOrderTraversal(BinaryTreeNode* root) {
    queue<BinaryTreeNode*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()) {
        BinaryTreeNode* temp = q.front();
        q.pop();

        if(temp == NULL) {
            cout << endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        } else {
            cout << temp->data << " ";
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
    }
}

// ------------------ Main Function ------------------
int main() {
    vector<int> preorder = {10, 4, 3, 7, 40, 55};

    BinaryTreeNode* root = preorderToBST(preorder);

    cout << "Level Order Traversal of BST:\n";
    levelOrderTraversal(root);

    delete root; // Free the memory

}