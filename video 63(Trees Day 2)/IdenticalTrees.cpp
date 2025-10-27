#include<iostream>
#include<queue>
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

bool isIdentical(node *r1, node *r2) {
        // Your Code here
        if(r1==NULL && r2==NULL){
            return true;
        }
        if(r1!=NULL && r2==NULL){
            return false;
        }
        if(r1==NULL && r2!=NULL){
            return false;
        }
        bool left=isIdentical(r1->left,r2->left);
        bool right=isIdentical(r1->right,r2->right);
        bool value=r1->data==r2->data;
        
        if(left && right && value){
            return true;
        }
        else{
            return false;
        }
}
int main() {
    // Construct Tree 1
    node* root1 = new node(1);
    root1->left = new node(2);
    root1->right = new node(3);
    root1->left->left = new node(4);
    root1->left->right = new node(5);

    // Construct Tree 2
    node* root2 = new node(1);
    root2->left = new node(2);
    root2->right = new node(3);
    root2->left->left = new node(4);
    root2->left->right = new node(5);

    // Check if identical
    if(isIdentical(root1, root2)) {
        cout << "The trees are identical." << endl;
    } else {
        cout << "The trees are not identical." << endl;
    }
}