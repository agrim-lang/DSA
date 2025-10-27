#include <iostream>
#include <map>
#include <queue>
#include <vector>
using namespace std;

// Node class to represent each node of the binary tree
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// Function to compute the bottom view of a binary tree
vector<int> bottomView(Node* root) {
    vector<int> ans;

    // Base case
    if (root == NULL)
        return ans;

    // Map to store the last node at each horizontal distance
    map<int, int> bottomNode;

    // Queue to store pairs of (node, horizontal distance)
    queue<pair<Node*, int>> q;

    // Start with root at horizontal distance 0
    q.push(make_pair(root, 0));

    while (!q.empty()) {
        pair<Node*, int> frontPair = q.front();
        q.pop();

        Node* currNode = frontPair.first;
        int hd = frontPair.second;

        // Always update the value (overwrite for bottom view)
        bottomNode[hd] = currNode->data;

        // Left child goes to hd - 1
        if (currNode->left != NULL) {
            q.push(make_pair(currNode->left, hd - 1));
        }

        // Right child goes to hd + 1
        if (currNode->right != NULL) {
            q.push(make_pair(currNode->right, hd + 1));
        }
    }

    // Collect the result from the map using while loop
    map<int, int>::iterator it = bottomNode.begin();
    while (it != bottomNode.end()) {
        ans.push_back(it->second);
        it++;
    }

    return ans;
}

// Build a sample test tree
Node* buildTestTree() {
    /*
           1
         /   \
        2     3
         \   
          4
           \
            5
             \
              6
    */
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->left->right->right = new Node(5);
    root->left->right->right->right = new Node(6);
    return root;
}

int main() {
    Node* root = buildTestTree();

    vector<int> result = bottomView(root);

    cout << "Bottom view of the binary tree is: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}
/*

| Iteration | Node | HD | Queue after push          | Map Update (bottomNode)     |
| --------- | ---- | -- | ------------------------- | --------------------------- |
| 1         | 1    | 0  | `(2, -1), (3, 1)`         | `{0: 1}`                    |
| 2         | 2    | -1 | `(3, 1), (4, 0)`          | `{-1: 2, 0: 1}`             |
| 3         | 3    | 1  | `(4, 0)`                  | `{-1: 2, 0: 1, 1: 3}`       |
| 4         | 4    | 0  | `(5, 1)`                  | `{-1: 2, 0: 4, 1: 3}`       |
| 5         | 5    | 1  | `(6, 2)`                  | `{-1: 2, 0: 4, 1: 5}`       |
| 6         | 6    | 2  | `[]` (queue is now empty) | `{-1: 2, 0: 4, 1: 5, 2: 6}` |

Output:Bottom view of the binary tree is: 2 4 5 6

*/