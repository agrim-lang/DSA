#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// ------------- BST Node -------------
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

// ------------- Linked List Node -------------
class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int val) {
        data = val;
        next = NULL;
    }
};

// -------------------- STEP 1 --------------------
// Convert BST to Sorted Linked List (Inorder)
void bstToSortedLL(TreeNode* root, ListNode*& head, ListNode*& tail) {
    if (root == NULL) return;

    bstToSortedLL(root->left, head, tail);

    ListNode* newNode = new ListNode(root->data);
    if (head == NULL) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }

    bstToSortedLL(root->right, head, tail);
}

// -------------------- STEP 2 --------------------
// Merge Two Sorted Linked Lists
ListNode* mergeSortedLL(ListNode* head1, ListNode* head2) {
    ListNode* dummy = new ListNode(-1);
    ListNode* temp = dummy;

    while (head1 != NULL && head2 != NULL) {
        if (head1->data <= head2->data) {
            temp->next = head1;
            head1 = head1->next;
        } else {
            temp->next = head2;
            head2 = head2->next;
        }
        temp = temp->next;
    }

    if (head1 != NULL) temp->next = head1;
    if (head2 != NULL) temp->next = head2;

    return dummy->next;
}

// -------------------- STEP 3 --------------------
// Convert Sorted Linked List to Balanced BST

int countNodes(ListNode* head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

TreeNode* sortedLLToBSTHelper(ListNode*& head, int n) {
    if (n <= 0) return NULL;

    TreeNode* left = sortedLLToBSTHelper(head, n / 2);

    TreeNode* root = new TreeNode(head->data);
    root->left = left;

    head = head->next;

    TreeNode* right = sortedLLToBSTHelper(head, n - n / 2 - 1);
    root->right = right;

    return root;
}

TreeNode* sortedLLToBST(ListNode* head) {
    int n = countNodes(head);
    return sortedLLToBSTHelper(head, n);
}

// -------------------- Merge BSTs --------------------
TreeNode* mergeBST(TreeNode* root1, TreeNode* root2) {
    ListNode *head1 = NULL, *tail1 = NULL;
    ListNode *head2 = NULL, *tail2 = NULL;

    // Step 1: Convert BSTs to Linked Lists
    bstToSortedLL(root1, head1, tail1);
    bstToSortedLL(root2, head2, tail2);

    // Step 2: Merge two sorted linked lists
    ListNode* mergedHead = mergeSortedLL(head1, head2);

    // Step 3: Convert merged linked list to Balanced BST
    return sortedLLToBST(mergedHead);
}

// -------------------- Utility: Build Tree --------------------
TreeNode* buildTree(queue<int>& q) {
    if (q.empty()) return NULL;

    int val = q.front();
    q.pop();
    if (val == -1) return NULL;

    TreeNode* root = new TreeNode(val);
    root->left = buildTree(q);
    root->right = buildTree(q);
    return root;
}

// -------------------- Utility: Level Order Print (line-by-line) --------------------
void printLevelOrder(TreeNode* root) {
    if (root == NULL) return;

    queue<TreeNode*> q;
    q.push(root);

    while (q.empty() == false) {
        int levelSize = q.size();  // number of nodes in current level

        for (int i = 0; i < levelSize; i++) {
            TreeNode* front = q.front(); q.pop();
            cout << front->data << " ";

            if (front->left != NULL) q.push(front->left);
            if (front->right != NULL) q.push(front->right);
        }

        cout << endl;
    }
}

// -------------------- MAIN --------------------
int main() {
    /*
    Tree 1:
            4
           / \
          2   7
           \
            3

    Input (Preorder with -1 for NULLs): 4 2 -1 3 -1 -1 7 -1 -1

    Tree 2:
            5
           / \
          1   7

    Input (Preorder with -1 for NULLs): 5 1 -1 -1 7 -1 -1
    */

    vector<int> tree1Data = {4, 2, -1, 3, -1, -1, 7, -1, -1};
    vector<int> tree2Data = {5, 1, -1, -1, 7, -1, -1};

    queue<int> q1, q2;
    for (int val : tree1Data) q1.push(val);
    for (int val : tree2Data) q2.push(val);

    TreeNode* root1 = buildTree(q1);
    TreeNode* root2 = buildTree(q2);

    TreeNode* mergedRoot = mergeBST(root1, root2);

    cout << "Level Order Traversal of Merged BST:\n";
    printLevelOrder(mergedRoot);
}