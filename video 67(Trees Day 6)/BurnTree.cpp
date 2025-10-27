#include <iostream>
#include <sstream>
#include <queue>
#include <unordered_map>
#include <vector>
#include <string>
using namespace std;

// ----------------- Tree Node -----------------
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// ----------------- Build Tree from Level Order -----------------
Node* buildTree(const string& str) {
    if (str.length() == 0 || str[0] == 'N') return NULL;

    stringstream ss(str);
    string word;
    vector<string> nodes;

    while (ss >> word) nodes.push_back(word);

    Node* root = new Node(stoi(nodes[0]));
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < nodes.size()) {
        Node* curr = q.front(); q.pop();

        // Left child
        if (nodes[i] != "N") {
            curr->left = new Node(stoi(nodes[i]));
            q.push(curr->left);
        }
        i++;
        if (i >= nodes.size()) break;

        // Right child
        if (nodes[i] != "N") {
            curr->right = new Node(stoi(nodes[i]));
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

// ----------------- Map Parents and Find Target Node -----------------
void markParents(Node* root, unordered_map<Node*, Node*>& parent, Node*& targetNode, int target) {
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front(); q.pop();
        if (curr->data == target) {
            targetNode = curr;
        }
        if (curr->left) {
            parent[curr->left] = curr;
            q.push(curr->left);
        }
        if (curr->right) {
            parent[curr->right] = curr;
            q.push(curr->right);
        }
    }
}

// ----------------- Burn Tree Function -----------------
int burnTree(Node* root, int target) {
    unordered_map<Node*, Node*> parent;
    unordered_map<Node*, bool> visited;
    Node* targetNode = NULL;

    markParents(root, parent, targetNode, target);

    queue<Node*> q;
    q.push(targetNode);
    visited[targetNode] = true;

    int time = 0;

    while (!q.empty()) {
        int size = q.size();
        bool burned = false;

        for (int i = 0; i < size; i++) {
            Node* curr = q.front(); q.pop();

            // Left
            if (curr->left && !visited[curr->left]) {
                burned = true;
                visited[curr->left] = true;
                q.push(curr->left);
            }

            // Right
            if (curr->right && !visited[curr->right]) {
                burned = true;
                visited[curr->right] = true;
                q.push(curr->right);
            }

            // Parent
            if (parent[curr] && !visited[parent[curr]]) {
                burned = true;
                visited[parent[curr]] = true;
                q.push(parent[curr]);
            }
        }

        if (burned) time++;
    }

    return time;
}

int main() {
    string treeStr;
    int target;

    cout << "Enter tree in level-order (use 'N' for null): "; // 1 2 3 4 5 N 7 8 N N 10
    getline(cin, treeStr);

    cout << "Enter target node value: ";
    cin >> target;

    Node* root = buildTree(treeStr);
    int result = burnTree(root, target);

    cout << "Minimum time to burn the tree: " << result << endl;
}