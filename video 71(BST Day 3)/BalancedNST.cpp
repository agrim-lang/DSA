#include <iostream>
#include <vector>
using namespace std;

// ------------------- Node Definition -------------------
class TreeNode {
public:
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) {
        data = val;
        left = right = NULL;
    }
};

// ------------------- Build Tree from Input -------------------
TreeNode* buildTree(vector<int>& arr, int& index) {
    if (index >= arr.size() || arr[index] == -1) {
        index++;
        return NULL;
    }

    TreeNode* root = new TreeNode(arr[index++]);
    root->left = buildTree(arr, index);
    root->right = buildTree(arr, index);
    return root;
}

// ------------------- Inorder Traversal -------------------
void inorder(TreeNode* root, vector<int>& inorderList) {
    if (!root) return;
    inorder(root->left, inorderList);
    inorderList.push_back(root->data);
    inorder(root->right, inorderList);
}

// ------------------- Build Balanced BST -------------------
TreeNode* buildBalancedBST(vector<int>& inorderList, int start, int end) {
    if (start > end) return NULL;

    int mid = (start + end) / 2;
    TreeNode* root = new TreeNode(inorderList[mid]);
    root->left = buildBalancedBST(inorderList, start, mid - 1);
    root->right = buildBalancedBST(inorderList, mid + 1, end);
    return root;
}

// ------------------- Print Inorder -------------------
void printInorder(TreeNode* root) {
    if (!root) return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

// ------------------- Driver -------------------
int main() {
    // ----------- Step 1: Build the original binary tree from input -----------
    vector<int> treeInput = {10, 5, 1, -1, -1, 7, -1, -1, 40, 30, -1, -1, 50, -1, -1};
    int index = 0;
    TreeNode* root = buildTree(treeInput, index);

    /*
        Original Tree:
        
              10
             /  \
            5    40
           / \   / \
          1   7 30 50
    */

    // ----------- Step 2: Get inorder traversal of the tree -----------
    vector<int> inorderList;
    inorder(root, inorderList); // gives: 1 5 7 10 30 40 50

    // ----------- Step 3: Build Balanced BST from sorted inorder list -----------
    TreeNode* balancedRoot = buildBalancedBST(inorderList, 0, inorderList.size() - 1);

/*
    Balanced BST (built from inorder: 1 5 7 10 30 40 50):

                  10
                 /  \
                5    40
               / \   / 
              1   7 30
                       \
                       50
*/

    // ----------- Print Inorder of the Balanced BST -----------
    cout << "Inorder of Balanced BST: ";
    printInorder(balancedRoot);
    cout << endl;
}
/*
| Call # | Function Call                  | `start` | `end` | `mid` | Node Created | Left Call                       | Right Call                     |
| ------ | ------------------------------ | ------- | ----- | ----- | ------------ | ------------------------------- | ------------------------------ |
| 1      | `buildBalancedBST(list, 0, 6)` | 0       | 6     | 3     | 10           | `buildBalancedBST(list, 0, 2)`  | `buildBalancedBST(list, 4, 6)` |
| 2      | `buildBalancedBST(list, 0, 2)` | 0       | 2     | 1     | 5            | `buildBalancedBST(list, 0, 0)`  | `buildBalancedBST(list, 2, 2)` |
| 3      | `buildBalancedBST(list, 0, 0)` | 0       | 0     | 0     | 1            | `buildBalancedBST(list, 0, -1)` | `buildBalancedBST(list, 1, 0)` |
| 4      | `buildBalancedBST(list, 2, 2)` | 2       | 2     | 2     | 7            | `buildBalancedBST(list, 2, 1)`  | `buildBalancedBST(list, 3, 2)` |
| 5      | `buildBalancedBST(list, 4, 6)` | 4       | 6     | 5     | 40           | `buildBalancedBST(list, 4, 4)`  | `buildBalancedBST(list, 6, 6)` |
| 6      | `buildBalancedBST(list, 4, 4)` | 4       | 4     | 4     | 30           | `buildBalancedBST(list, 4, 3)`  | `buildBalancedBST(list, 5, 4)` |
| 7      | `buildBalancedBST(list, 6, 6)` | 6       | 6     | 6     | 50           | `buildBalancedBST(list, 6, 5)`  | `buildBalancedBST(list, 7, 6)` |

Time Complexity: O(n)
Space Complexity: O(n)

*/