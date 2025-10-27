#include <iostream>
#include <map>
#include <queue>
#include <vector>
using namespace std;

// Binary Tree Node class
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

// Function to perform vertical traversal
vector<vector<int>> verticalTraversal(Node* root) {
    map<int, vector<int>> nodes; // map to store horizontal distance -> list of node values
    queue<pair<Node*, int>> q;   // queue for level order traversal (node, horizontal distance)

    if (root == NULL) return {};

    q.push({root, 0});  // start with root at horizontal distance 0

    while (!q.empty()) {
        // Get front node and its horizontal distance
        pair<Node*, int> front = q.front();
        q.pop();

        Node* node = front.first;
        int hd = front.second;

        // Store the node value in the map under its horizontal distance
        nodes[hd].push_back(node->data);

        // Enqueue left child with horizontal distance -1
        if (node->left)
            q.push({node->left, hd - 1});

        // Enqueue right child with horizontal distance +1
        if (node->right)
            q.push({node->right, hd + 1});
    }

    vector<vector<int>> ans;

    // Open-form loop to collect values from the map in left-to-right order
    map<int, vector<int>>::iterator it = nodes.begin();  // start from smallest hd
    while (it != nodes.end()) {
        ans.push_back(it->second);  // add vector of that vertical line
        it++;  // move to next hd
    }
    return ans;
}

// Function to print the final vertical traversal result
void printAnswer(vector<vector<int>> ans) {
    for (int i = 0; i < ans.size(); i++) {
        cout << "[";
        for (int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j];
            if (j != ans[i].size() - 1)
                cout << ", ";
        }
        cout << "] ";
    }
    cout << endl;
}

int main() {
/*
            1
         /     \
       2         3
     /   \     /   \
    4     5   6     7
                      \
                       8
                        \
                         9
*/

    // Manually building the binary tree
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    root->right->right->right = new Node(8);
    root->right->right->right->right = new Node(9);

    // Perform vertical traversal and print the result
    vector<vector<int>> result = verticalTraversal(root);
    printAnswer(result);
}