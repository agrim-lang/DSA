#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int d) {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

pair<bool, int> isSumTreeFast(node* root) {
    if (root == NULL) {
        pair<bool, int> p = make_pair(true, 0);
        return p;
    }

    if (root->left == NULL && root->right == NULL) {
        pair<bool, int> p = make_pair(true, root->data);
        return p;
    }

    pair<bool, int> leftAns = isSumTreeFast(root->left);
    pair<bool, int> rightAns = isSumTreeFast(root->right);

    bool isLeftSumTree = leftAns.first;
    bool isRightSumTree = rightAns.first;

    int leftSum = leftAns.second;
    int rightSum = rightAns.second;

    bool condn = root->data == leftSum + rightSum;

    pair<bool, int> ans;

    if (isLeftSumTree && isRightSumTree && condn) {
        ans.first = true;
        ans.second = root->data + leftSum + rightSum;
    }
    else {
        ans.first = false;
    }
    return ans;
}

int main() {
    /*
            26
           /  \
         10    3
        /  \     \
       4    6     3

       This is a Sum Tree:
       - 10 = 4 + 6
       - 3 = 0 + 3
       - 26 = 10 + 3 + (0 from 3's left)
    */

    node* root = new node(26);
    root->left = new node(10);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(6);
    root->right->right = new node(3);

    pair<bool, int> result = isSumTreeFast(root);

    if (result.first) {
        cout << "The tree is a Sum Tree." << endl;
    } else {
        cout << "The tree is NOT a Sum Tree." << endl;
    }
}