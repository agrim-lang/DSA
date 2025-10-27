#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// Function to check for a cycle using DFS in an undirected graph component
bool isCyclicDFS(int node, int parent, unordered_map<int, bool> &visited,
                 unordered_map<int, vector<int>> &adj) {
    visited[node] = true;

    // Normal for loop instead of range-based for loop
    for (int i = 0; i < adj[node].size(); i++) {
        int neighbour = adj[node][i];

        // If the neighbour is not visited, recurse on it
        if (visited[neighbour] == false) {
            if (isCyclicDFS(neighbour, node, visited, adj)) {
                return true;
            }
        }
        // If the neighbour is visited and not the parent, cycle detected
        else if (neighbour != parent) {
            return true;
        }
    }

    return false; // No cycle detected in this DFS path
}

// Function to detect cycle in the entire graph (handles disconnected components)
string cycleDetection(vector<vector<int>> &edges, int n, int m) {
    // Adjacency list representation of the graph
    unordered_map<int, vector<int>> adj;

    // Build adjacency list
    for (int i = 0; i < m; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u); // Because the graph is undirected
    }

    unordered_map<int, bool> visited;

    // Check for cycles in all components
    for (int i = 0; i < n; i++) {
        if (visited[i] == false) {
            if (isCyclicDFS(i, -1, visited, adj)) {
                return "Yes";
            }
        }
    }

    return "No"; // No cycle detected in any component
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

    Expected Output: Yes
    */

    vector<vector<int>> edges = {
        {0, 1},
        {1, 2},
        {2, 0}, // forms a cycle
        {3, 4}  // no cycle
    };

    int n = 5; // number of nodes
    int m = edges.size(); // number of edges

    cout << cycleDetection(edges, n, m) << endl; // Output: Yes
}