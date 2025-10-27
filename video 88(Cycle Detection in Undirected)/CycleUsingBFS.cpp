#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

// Function to check for a cycle using BFS in an undirected graph component
bool isCyclicBFS(int src, unordered_map<int, bool> &visited,
                 unordered_map<int, vector<int>> &adj) {
    
    // To store the parent of each node in BFS traversal
    unordered_map<int, int> parent;
    parent[src] = -1; // Source node has no parent
    visited[src] = true; // Mark the source node as visited

    queue<int> q;
    q.push(src); // Start BFS from the source node

    while (!q.empty()) {
        int front = q.front(); // Get the front node
        q.pop(); // Remove it from the queue

        // Traverse all the neighbours of the current node
        for (int i = 0; i < adj[front].size(); i++) {
            int neighbour = adj[front][i];

            // Condition in open form:
            // "If this neighbour is already visited AND it is not the parent of current node,
            // then a cycle exists."
            if (visited[neighbour] && neighbour != parent[front]) {
                return true;
            }
            // Condition in open form:
            // "Else if this neighbour has never been visited,
            // mark it visited, set its parent, and push it in the queue."
            else if (visited[neighbour] == false) {
                visited[neighbour] = true;
                parent[neighbour] = front;
                q.push(neighbour);
            }
        }
    }

    // No cycle found in this component
    return false;
}

// Function to detect cycle in the entire graph (may have disconnected components)
string cycleDetection(vector<vector<int>> &edges, int n, int m) {
    // Adjacency list representation of the graph
    unordered_map<int, vector<int>> adj;

    // Build the adjacency list from the edge list
    for (int i = 0; i < m; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u); // Because the graph is undirected
    }

    // Map to keep track of visited nodes
    unordered_map<int, bool> visited;

    // Check for cycles in all components of the graph
    for (int i = 0; i < n; i++) {
        // Open form: "If node i has not been visited yet, start a BFS from it."
        if (visited[i] == false) {
            // If a cycle is found in any component, return "Yes"
            if (isCyclicBFS(i, visited, adj)) {
                return "Yes";
            }
        }
    }

    // No cycle found in any component
    return "No";
}

int main() {
    /*
    Graph structure:

    Component 1 (Cycle):
        0 --- 1
         \   /
           2

    Component 2 (No cycle):
        3 --- 4

    Edges = {
        {0, 1},
        {1, 2},
        {2, 0},  // forms a cycle
        {3, 4}   // disconnected, no cycle
    }

    Expected Output: Yes (cycle exists in component 1)
    */

    // Edge list representation of the graph
    vector<vector<int>> edges = {
        {0, 1},
        {1, 2},
        {2, 0}, // forms a cycle in component 1
        {3, 4}  // disconnected component 2 without cycle
    };

    int n = 5; // Total number of nodes (0 to 4)
    int m = edges.size(); // Total number of edges

    // Call function and print result
    cout << cycleDetection(edges, n, m) << endl;  // Output: Yes
}