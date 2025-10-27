#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int d) {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

void traverseLeft(Node* root, vector<int> &ans) {
    if((root == NULL) || (root->left == NULL && root->right == NULL))
        return;

    cout << "Left Boundary Node: " << root->data << endl;
    ans.push_back(root->data);

    if(root->left)
        traverseLeft(root->left, ans);
    else
        traverseLeft(root->right, ans);
}

void traverseLeaf(Node* root, vector<int> &ans) {
    if(root == NULL)
        return;

    if(root->left == NULL && root->right == NULL) {
        cout << "Leaf Node: " << root->data << endl;
        ans.push_back(root->data);
        return;
    }

    traverseLeaf(root->left, ans);
    traverseLeaf(root->right, ans);    
}

void traverseRight(Node* root, vector<int> &ans) {
    if((root == NULL) || (root->left == NULL && root->right == NULL))
        return;

    if(root->right)
        traverseRight(root->right, ans);
    else
        traverseRight(root->left, ans);

    cout << "Right Boundary Node: " << root->data << endl;
    ans.push_back(root->data); 
}

vector <int> boundary(Node *root){
    vector<int> ans;
    if(root == NULL)
        return ans;

    cout << "Root Node: " << root->data << endl;
    ans.push_back(root->data);

    cout << "Traversing Left Boundary...\n";
    traverseLeft(root->left, ans);

    cout << "Traversing Leaf Nodes...\n";
    traverseLeaf(root->left, ans);
    traverseLeaf(root->right, ans);

    cout << "Traversing Right Boundary...\n";
    traverseRight(root->right, ans);

    return ans;        
}

int main() {
    // Creating the following binary tree:
    //         1
    //       /   \
    //      2     3
    //     / \   / \
    //    4   5 6   7
    //       / \
    //      8   9

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    root->left->right->left = new Node(8);
    root->left->right->right = new Node(9);

    vector<int> result = boundary(root);

    cout << "\nBoundary Traversal Result: ";
    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}