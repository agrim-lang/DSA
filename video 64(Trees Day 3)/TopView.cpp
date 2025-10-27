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

// Function to compute the top view of a binary tree
vector<int> topView(Node* root) {
    vector<int> ans;

    // Base case
    if (root == NULL)
        return ans;

    // Map to store the first node at each horizontal distance
    map<int, int> topNode;

    // Queue to store pairs of (node, horizontal distance)
    queue<pair<Node*, int>> q;

    // Start with root at horizontal distance 0
    q.push(make_pair(root, 0));

    while (!q.empty()) {
        pair<Node*, int> frontPair = q.front();
        q.pop();

        Node* currNode = frontPair.first;
        int hd = frontPair.second;

        // If horizontal distance is being seen for the first time
        if (topNode.find(hd) == topNode.end()) {
            topNode[hd] = currNode->data;
        }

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
    map<int, int>::iterator it = topNode.begin();
    while (it != topNode.end()) {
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

    vector<int> result = topView(root);

    cout << "Top view of the binary tree is: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}