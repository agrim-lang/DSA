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

// Helper function that returns (diameter, height)
pair<int, int> diameterFast(Node* root) {
    if (root == NULL) {
       pair<int,int> p = make_pair(0,0); // (diameter, height)
        return p; 
    }

    pair<int, int> left = diameterFast(root->left);
    pair<int, int> right = diameterFast(root->right);

    int op1 = left.first;
    int op2 = right.first;
    int op3 = left.second + right.second + 1;

    pair<int, int> ans;
    ans.first = max(op1, max(op2, op3));
    ans.second = max(left.second, right.second) + 1;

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

    int result = diameterFast(root).first;
    cout << "Diameter of the binary tree: " << result << endl;
}