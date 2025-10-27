#include <iostream>
#include <vector>
using namespace std;

// ----------------- Binary Tree Node -----------------
class BinaryTreeNode {
public:
    int data;
    BinaryTreeNode* left;
    BinaryTreeNode* right;

    BinaryTreeNode(int data) {
        this->data = data;
        left = NULL;
        right = NULL;
    }
};

// ----------------- Inorder Traversal -----------------
void inorder(BinaryTreeNode* root, vector<int>& inorderList) {
    if (root == NULL) return;
    inorder(root->left, inorderList);
    inorderList.push_back(root->data);
    inorder(root->right, inorderList);
}

// ----------------- Find Pair with Target Sum -----------------
bool twoSumInBST(BinaryTreeNode* root, int target, pair<int, int>& resultPair) {
    vector<int> nums;
    inorder(root, nums);  // sorted inorder traversal

    int i = 0;
    int j = nums.size() - 1;

    while (i < j) {
        int sum = nums[i] + nums[j];
        if (sum == target) {
            resultPair = {nums[i], nums[j]};
            return true;
        } else if (sum < target) {
            i++;
        } else {
            j--;
        }
    }
    return false;
}

// ----------------- Free Memory -----------------
void deleteTree(BinaryTreeNode* root) {
    if (root == NULL) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

// ----------------- Main Function -----------------
int main() {
    // Constructing the tree manually:
    //         10
    //        /  \
    //       6    12
    //      / \   / \
    //     2   8 11 15

    BinaryTreeNode* root = new BinaryTreeNode(10);
    root->left = new BinaryTreeNode(6);
    root->right = new BinaryTreeNode(12);
    root->left->left = new BinaryTreeNode(2);
    root->left->right = new BinaryTreeNode(8);
    root->right->left = new BinaryTreeNode(11);
    root->right->right = new BinaryTreeNode(15);

    int target = 14; // you can change this to any number
    pair<int, int> result;

    if (twoSumInBST(root, target, result)) {
        cout << "True" << endl;
        cout << "Pair: " << result.first << " + " << result.second << " = " << target << endl;
    } else {
        cout << "False" << endl;
    }

    deleteTree(root);  // free memory
}