#include <iostream>
#include <queue>
using namespace std;

// ----------------- BST Node -----------------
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

// ----------------- BST Insertion -----------------
Node* insertBST(Node* root, int val) {
    if (root == NULL) {
        return new Node(val);
    }

    if (val < root->data) {
        root->left = insertBST(root->left, val);
    } else {
        root->right = insertBST(root->right, val);
    }

    return root;
}

// ----------------- BST Search -----------------
bool searchInBST(Node *root, int x) {
    Node *temp = root;
    while (temp != NULL) {
        if (temp->data == x) {
            return true;
        }
        if (x > temp->data) {
            temp = temp->right;
        } else {
            temp = temp->left;
        }
    }
    return false;
}

// ----------------- Level Order Traversal -----------------
void levelOrderTraversal(Node* root) {
    if (root == NULL) return;

    queue<Node*> q;
    q.push(root);
    q.push(NULL); // level separator

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        if (curr == NULL) {
            cout << endl; // end of current level
            if (!q.empty()) {
                q.push(NULL); // add separator for next level
            }
        } else {
            cout << curr->data << " ";
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
    }
}

// ----------------- Main Function -----------------
int main() {
    Node* root = NULL;

    // Inserting values into BST
    int arr[] = {50, 30, 20, 40, 70, 60, 80};
    for (int i = 0; i < 7; i++) {
        root = insertBST(root, arr[i]);
    }

    // Display BST using level order
    cout << "BST Level Order (Tree Structure):" << endl;
    levelOrderTraversal(root);

    // Searching for values
    int key1 = 60;
    int key2 = 25;

    cout << "\nSearching for " << key1 << ": ";
    if (searchInBST(root, key1)) {
        cout << "Found" << endl;
    } else {
        cout << "Not Found" << endl;
    }

    cout << "Searching for " << key2 << ": ";
    if (searchInBST(root, key2)) {
        cout << "Found" << endl;
    } else {
        cout << "Not Found" << endl;
    }
}