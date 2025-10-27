#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// ------------------ Tree Node Definition ------------------
class TreeNode {
public:
    int data;
    TreeNode *left, *right;
    TreeNode(int val) {
        data = val;
        left = right = NULL;
    }
};

// ------------------ Inorder Traversal ------------------
void inorder(TreeNode* root, vector<int>& result) {
    if (!root) return;
    inorder(root->left, result);
    result.push_back(root->data);
    inorder(root->right, result);
}

// ------------------ Merge Two Sorted Arrays ------------------
vector<int> mergeSortedArrays(const vector<int>& a, const vector<int>& b) {
    vector<int> merged;
    int i = 0, j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j]) merged.push_back(a[i++]);
        else merged.push_back(b[j++]);
    }
    while (i < a.size()) merged.push_back(a[i++]);
    while (j < b.size()) merged.push_back(b[j++]);
    return merged;
}

// ------------------ Merge BSTs ------------------
vector<int> mergeBST(TreeNode *root1, TreeNode *root2) {
    vector<int> inorder1, inorder2;
    inorder(root1, inorder1);
    inorder(root2, inorder2);
    return mergeSortedArrays(inorder1, inorder2);
}

// ------------------ Build Balanced BST from Sorted Array ------------------
TreeNode* buildBSTFromSortedArray(vector<int>& arr, int start, int end) {
    if (start > end) return NULL;
    int mid = (start + end) / 2;
    TreeNode* root = new TreeNode(arr[mid]);
    root->left = buildBSTFromSortedArray(arr, start, mid - 1);
    root->right = buildBSTFromSortedArray(arr, mid + 1, end);
    return root;
}

// ------------------ Level Order Traversal ------------------
void levelOrderTraversal(TreeNode* root) {
    queue<TreeNode*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()) {
        TreeNode* temp = q.front();
        q.pop();

        if(temp == NULL) {
            cout << endl;
            if(!q.empty()) {
                q.push(NULL);
            }
        } else {
            cout << temp->data << " ";
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
    }
}

// ------------------ Main Function ------------------
int main() {
    // ------- Tree 1 -------
    /*
         2
        / \
       1   3
    */
    TreeNode* root1 = new TreeNode(2);
    root1->left = new TreeNode(1);
    root1->right = new TreeNode(3);

    // ------- Tree 2 -------
    /*
         4
        /
       0
    */
    TreeNode* root2 = new TreeNode(4);
    root2->left = new TreeNode(0);

    // Merge BSTs to get sorted array
    vector<int> mergedArr = mergeBST(root1, root2);

    // Print merged array
    cout << "Merged Sorted Array: ";
    for (int i = 0; i < mergedArr.size(); i++) {
    cout << mergedArr[i] << " ";
    }
    cout << endl;

    // Build merged balanced BST
    TreeNode* mergedRoot = buildBSTFromSortedArray(mergedArr, 0, mergedArr.size() - 1);

    // Print merged BST using level order
    cout << "Merged BST (Level Order): "<<endl;
    levelOrderTraversal(mergedRoot);
}
/*
Overall Time Complexity:O(N+M)
Overall Space Complexity:O(N+M) for arrays + O(H) for recursion stack (logN in best case, N in worst case)
*/