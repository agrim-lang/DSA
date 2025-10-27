#include <iostream>
#include <vector>
using namespace std;

// Function to create adjacency list
vector<vector<int>> printAdjacency(int n, int m, vector<vector<int>> &edges) {
    vector<vector<int>> adj(n);

    // Add the node itself first
    for (int i = 0; i < n; i++) {
        adj[i].push_back(i);
    }

    // Add edges
    for (int i = 0; i < m; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u); // because it's undirected
    }

    return adj;
}

int main() {
    // Hardcoded input
    int n = 4; // number of nodes
    int m = 3; // number of edges

    // Edges in {u, v} format
    vector<vector<int>> edges = {
        {0, 1},
        {2, 1},
        {2, 0}
    };

    vector<vector<int>> adj = printAdjacency(n, m, edges);

    // Print adjacency list
    cout << "Adjacency List:\n";
    for (int i = 0; i < n; i++) {
        cout << i << ": ";
        for (int j = 0; j < adj[i].size(); j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
}