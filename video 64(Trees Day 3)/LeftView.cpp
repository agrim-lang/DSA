#include <iostream>
#include <map>
#include <queue>
#include <vector>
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

void solve(Node* root, vector<int> &ans, int level) {
    if (root == NULL)
        return;

    if (level == ans.size())
        ans.push_back(root->data);

    solve(root->left, ans, level + 1);
    solve(root->right, ans, level + 1);
}

vector<int> leftView(Node *root) {
    vector<int> ans;
    solve(root, ans, 0);
    return ans;
}

int main() {
/*
              1
             / \
            2   3
           / \   \
          4   5   6
               \
                7
*/
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);
    root->left->right->right = new Node(7);

    vector<int> view = leftView(root);

    cout << "Left View of Binary Tree: ";
    for (int i = 0; i < view.size(); i++) {
        cout << view[i] << " ";
    }
    cout << endl;
}