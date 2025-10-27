#include<iostream>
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
pair<bool, int> isBalancedFast(Node* root) {
        if(root == NULL)
        {
        pair<bool, int> p = make_pair(true, 0);
        return p;
        }
        
        pair<int,int> left = isBalancedFast(root->left);
        pair<int,int> right = isBalancedFast(root->right);
        
        
        bool leftAns = left.first;
        bool rightAns = right.first;
        bool diff = abs (left.second - right.second ) <=1;
        
        pair<bool,int> ans;
        ans.second = max(left.second, right.second) + 1;
        
        if(leftAns && rightAns && diff) {
           ans.first = true;
        }
        else
        {
            ans.first = false;
        }
        return ans;
}
int main() {
    /*
           1
         /   \
        2     3
       / \
      4   5
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    bool result = isBalancedFast(root).first;

    if(result) {
        cout << "The binary tree is balanced." << endl;
    }
     else {
        cout << "The binary tree is not balanced." << endl;
    }
}