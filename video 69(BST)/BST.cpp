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
        Node* node = new Node(val);
        return node;
    }

    if (val < root->data) {
        root->left = insertBST(root->left, val);
    } else {
        root->right = insertBST(root->right, val);
    }

    return root;
}

// ----------------- Preorder Traversal -----------------
void preorder(Node* root) {
    if (root == NULL) return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// ----------------- Inorder Traversal -----------------
void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// ----------------- Postorder Traversal -----------------
void postorder(Node* root) {
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// ----------------- Level Order Traversal -----------------
void levelOrder(Node* root) {
    if (root == NULL) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        cout << curr->data << " ";

        if (curr->left != NULL) q.push(curr->left);
        if (curr->right != NULL) q.push(curr->right);
    }
}

// ----------------- Min Value in BST ----------------------
Node* minVal(Node* root){
    Node* temp = root;
    while (temp->left != NULL){
        temp = temp->left;
    }
    return temp;
}

// ----------------- Max Value in BST ----------------------
Node* maxVal(Node* root){
    Node* temp = root;
    while (temp->right != NULL){
        temp = temp->right;
    }
    return temp;
}

// ----------------- Deletion in BST ----------------------
Node* deleteNode(Node* root, int key) {
    if (root == NULL) return NULL;

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    } else {
        // Node found

        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        // Case 2: One child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children

        // ✅ Replace with max value from left subtree (inorder predecessor)
        Node* predecessor = maxVal(root->left);
        root->data = predecessor->data;
        root->left = deleteNode(root->left, predecessor->data);

        /* ❌ Alternative: Replace with min value from right subtree (inorder successor)
           Node* successor = minVal(root->right);
           root->data = successor->data;
           root->right = deleteNode(root->right, successor->data);
        */
    }
    return root;
}

// ----------------- Main Function -----------------
int main() {
    Node* root = NULL;

    // Insert nodes into BST
    int arr[] = {50, 30, 20, 40, 70, 60, 80};
    for (int i = 0; i < 7; i++) {
        root = insertBST(root, arr[i]);
    }

    cout << "Original Inorder Traversal: ";
    inorder(root);
    cout << endl;

    cout << "Original Preorder Traversal: ";
    preorder(root);
    cout << endl;

    cout << "Original Postorder Traversal: ";
    postorder(root);
    cout << endl;

    cout << "Original Level Order Traversal: ";
    levelOrder(root);
    cout << endl;

    // -------------------- CASE 1: Delete Leaf Node --------------------
    cout << "\nDeleting Leaf Node (20):" << endl;
    root = deleteNode(root, 20);

    cout << "Inorder After Deleting 20: ";
    inorder(root);
    cout << endl;

    cout << "Preorder After Deleting 20: ";
    preorder(root);
    cout << endl;

    cout << "Postorder After Deleting 20: ";
    postorder(root);
    cout << endl;

    cout << "Level Order After Deleting 20: ";
    levelOrder(root);
    cout << endl;

    // -------------------- CASE 2: Delete Node with One Child --------------------
    cout << "\nDeleting Node with One Child (30):" << endl;
    root = deleteNode(root, 30);

    cout << "Inorder After Deleting 30: ";
    inorder(root);
    cout << endl;

    cout << "Preorder After Deleting 30: ";
    preorder(root);
    cout << endl;

    cout << "Postorder After Deleting 30: ";
    postorder(root);
    cout << endl;

    cout << "Level Order After Deleting 30: ";
    levelOrder(root);
    cout << endl;

    // -------------------- CASE 3: Delete Node with Two Children --------------------
    cout << "\nDeleting Node with Two Children (50):" << endl;
    root = deleteNode(root, 50);

    cout << "Inorder After Deleting 50: ";
    inorder(root);
    cout << endl;

    cout << "Preorder After Deleting 50: ";
    preorder(root);
    cout << endl;

    cout << "Postorder After Deleting 50: ";
    postorder(root);
    cout << endl;

    cout << "Level Order After Deleting 50: ";
    levelOrder(root);
    cout << endl;

    // -------------------- Final Min and Max --------------------
    cout << "\nMin Value in BST is: " << minVal(root)->data << endl;
    cout << "Max Value in BST is: " << maxVal(root)->data << endl;

}