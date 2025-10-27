#include <iostream>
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

// ----------------- Insert in BST -----------------
Node* insertBST(Node* root, int val) {
    if (root == NULL) return new Node(val);
    if (val < root->data) {
        root->left = insertBST(root->left, val);
    } else {
        root->right = insertBST(root->right, val);
    }
    return root;
}

// ----------------- Kth Smallest -----------------
int KthSmallest(Node* root, int k, int &i) {
    if (root == NULL) {
        return -1;
    }

    int left = KthSmallest(root->left, k, i);
    if (left != -1) {
        return left;
    }

    i++;
    if (i == k) {
        return root->data;
    }

    int right = KthSmallest(root->right, k, i);
    if (right != -1) {
        return right;
    }
    return -1;
}

// ----------------- Main -----------------
int main() {
    Node* root = NULL;

    // Create BST: e.g., insert 5, 3, 7, 2, 4, 6, 8
    root = insertBST(root, 5);
    insertBST(root, 3);
    insertBST(root, 7);
    insertBST(root, 2);
    insertBST(root, 4);
    insertBST(root, 6);
    insertBST(root, 8);

    int k;
    cout << "Enter value of k: ";
    cin >> k;

    int n;
    cout << "Enter value of n: ";
    cin >> n;

    int i = 0;
    int result = KthSmallest(root, n-k+1, i);

    if (result == -1) {
        cout << "k is larger than the number of nodes in the BST." << endl;
    } else {
        cout << "The " << k << "-th largest element is: " << result << endl;
    }
}