#include <iostream>
#include <climits>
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
bool isBST(Node *root,int min,int max){
    if(root==NULL){
        return true;
    }
    if(root->data>=min && root->data<=max){
        bool left=isBST(root->left,min,root->data);
        bool right=isBST(root->right,root->data,max);
        return left && right;
    }
    else{
        return false;
    }
}
int main() {
    /*
        Constructing this tree:
               10
              /  \
             5   15
            / \    \
           2   7    20
    */

    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);
    root->left->left = new Node(2);
    root->left->right = new Node(7);
    root->right->right = new Node(20);

    if (isBST(root, INT_MIN, INT_MAX)) {
        cout << "Valid BST" << endl;
    } else {
        cout << "Not a BST" << endl;
    }

}