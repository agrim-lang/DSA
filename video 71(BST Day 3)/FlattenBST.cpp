#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// ------------------ Tree Node ------------------
class TreeNode {
public:
    int data;                   // data = value stored in node
    TreeNode* left;             // left = pointer to left child
    TreeNode* right;            // right = pointer to right child

    TreeNode(int data) {
        this->data = data;      // this->data = parameter data
        this->left = NULL;      // this->left = NULL
        this->right = NULL;     // this->right = NULL
    }
};

// ------------------ Build Tree from Level Order ------------------
TreeNode* buildTree(const vector<int>& nodes) {
    if (nodes.size() == 0 || nodes[0] == -1) return NULL;  // if tree is empty or root is -1

    TreeNode* root = new TreeNode(nodes[0]);               // root = new node with first value
    queue<TreeNode*> q;
    q.push(root);                                          // push root into queue

    int i = 1;                                              // i = index
    while (q.empty() == false && i < nodes.size()) {
        TreeNode* curr = q.front();                        // curr = front of queue
        q.pop();

        if (i < nodes.size() && nodes[i] != -1) {
            curr->left = new TreeNode(nodes[i]);           // curr->left = new node
            q.push(curr->left);                            // push left child into queue
        }
        i = i + 1;

        if (i < nodes.size() && nodes[i] != -1) {
            curr->right = new TreeNode(nodes[i]);          // curr->right = new node
            q.push(curr->right);                           // push right child into queue
        }
        i = i + 1;
    }

    return root;                                            // return constructed root
}

// ------------------ Flatten BST ------------------
void inorder(TreeNode* curr, TreeNode*& previous, TreeNode*& newRoot) {
    if (curr == NULL) return;                              // if current node is NULL, return

    inorder(curr->left, previous, newRoot);                // recurse left

    if (previous == NULL) {
        newRoot = curr;                                    // newRoot = first node visited
    } else {
        previous->right = curr;                            // previous node's right = current
    }

    curr->left = NULL;                                     // remove left link
    previous = curr;                                       // update previous to current

    inorder(curr->right, previous, newRoot);               // recurse right
}

TreeNode* flatten(TreeNode* root) {
    TreeNode* previous = NULL;                             // previous = last visited node
    TreeNode* newRoot = NULL;                              // newRoot = head of flattened BST

    inorder(root, previous, newRoot);                      // perform in-order flattening

    return newRoot;                                        // return new root
}

// ------------------ Print Flattened Tree ------------------
void printFlattened(TreeNode* root) {
    while (root != NULL) {
        cout << root->data<<" -> ";  // print each node's data on a new line
        root = root->right;          // move to the next node in flattened tree
    }
    cout<<"NULL"<<endl;
}

// ------------------ Main Function ------------------
int main() {
    // Input: Level Order of BST
    vector<int> nodes = {5, 3, 7, 2, 4, 6, 8};

    /*
        Tree built from above input:
        
                5
              /   \
             3     7
            / \   / \
           2   4 6   8
    */

    // Step 1: Build tree from level order input
    TreeNode* root = buildTree(nodes);

    // Step 2: Flatten the BST
    TreeNode* flattenedRoot = flatten(root);

    // Step 3: Print the flattened tree
    printFlattened(flattenedRoot);

}
/*
| Step | `curr->data` | `previous->data` | `newRoot->data` | Action                                                          |
| ---- | ------------ | ---------------- | --------------- | --------------------------------------------------------------- |
| 1    | 2            | NULL             | NULL            | Start: `inorder(2)`                                             |
| 2    | 1            | NULL             | NULL            | Recurse left to `inorder(1)`                                    |
| 3    | NULL         | NULL             | NULL            | Left of 1 is NULL, return                                       |
| 4    | 1            | NULL             | NULL            | First node: `newRoot = 1`, `curr->left = NULL`, `previous = 1`  |
| 5    | NULL         | 1                | 1               | Right of 1 is NULL, return                                      |
| 6    | 2            | 1                | 1               | Link `1->right = 2`, `curr->left = NULL`, update `previous = 2` |
| 7    | 3            | 2                | 1               | Recurse right to `inorder(3)`                                   |
| 8    | NULL         | 2                | 1               | Left of 3 is NULL, return                                       |
| 9    | 3            | 2                | 1               | Link `2->right = 3`, `curr->left = NULL`, update `previous = 3` |
| 10   | NULL         | 3                | 1               | Right of 3 is NULL, return                                      |
| 11   | -            | -                | 1               | Done. Return `newRoot = 1`                                      |

Time: O(n),
Space: O(h) where h is the height of the tree (O(log n) average, O(n) worst case).
*/