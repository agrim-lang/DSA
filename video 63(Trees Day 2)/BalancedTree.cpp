#include<iostream>
using namespace std;

class node {
    public:
        int data;
        node* left;
        node* right;

    node(int d) {
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};
int heightofTree(node* root){
    if(root==NULL) return 0;

    int left=heightofTree(root->left);
    int right=heightofTree(root->right);
    int ans=max(left,right)+1;;
    return ans;
}
    bool isBalanced(node* root) {
        if(root==NULL){
            return true;
        }
        bool left=isBalanced(root->left);
        bool right=isBalanced(root->right);
        bool diff=abs(heightofTree(root->left)-heightofTree(root->right))<=1;
        
        if(left && right && diff){
            return true;
        }
        else{
            return false;
        }
}
int main() {
    // Creating a sample binary tree:
    //         1
    //       /   \
    //      2     3
    //     / \
    //    4   5

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);

    cout << "Height of Tree: " << heightofTree(root) << endl;

    if (isBalanced(root)) {
        cout << "The tree is balanced." << endl;
    } else {
        cout << "The tree is not balanced." << endl;
    }
}