#include <iostream>
#include <vector>
using namespace std;

// DFS function (recursive)
void dfs(int node, vector<vector<int>> &adj, vector<bool> &visited, vector<int> &result) {
    visited[node] = true;       // mark current node as visited
    result.push_back(node);     // store the node in DFS order

    // visit all neighbours (simple form)
    for (int j = 0; j < adj[node].size(); j++) {
        int neighbor = adj[node][j];
        if (visited[neighbor] == false) {
            dfs(neighbor, adj, visited, result);
        }
    }
}

// Function to prepare adjacency list and call DFS
vector<int> dfsTraversal(int n, vector<vector<int>> &edges, bool directed = false) {
    vector<vector<int>> adj(n);

    // Build adjacency list (simple loop instead of auto &edge)
    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        if (directed == false) {
            adj[v].push_back(u); // add reverse edge for undirected graph
        }
    }

    vector<bool> visited(n, false);
    vector<int> result;

    // Run DFS for all components
    for (int i = 0; i < n; i++) {
        if (visited[i] == false) {
            dfs(i, adj, visited, result);
        }
    }

    return result;
}

int main() {
    // Example 1: Undirected Graph
    int n1 = 5; 
    vector<vector<int>> edges1 = {
        {0, 1}, {0, 2}, {1, 3}, {1, 4}
    };

    /*
       Graph 1 (Undirected):

              (0)
             /   \
           (1)   (2)
          /   \
        (3)   (4)

       - Edges: {0,1}, {0,2}, {1,3}, {1,4}
       - Connections are bidirectional (undirected)
    */

    vector<int> result1 = dfsTraversal(n1, edges1, false);
    cout << "DFS Traversal (Undirected Graph): ";
    for (int k = 0; k < result1.size(); k++) {
        cout << result1[k] << " ";
    }
    cout << endl;

    // Example 2: Directed Graph
    int n2 = 6; 
    vector<vector<int>> edges2 = {
        {0, 1}, {0, 2}, {1, 3}, {2, 4}, {4, 5}
    };

    /*
       Graph 2 (Directed):

        0 → 1 → 3
        |
        v
        2 → 4 → 5

       - Edges: {0,1}, {0,2}, {1,3}, {2,4}, {4,5}
       - Arrows show direction (one-way edges)
    */

    vector<int> result2 = dfsTraversal(n2, edges2, true);
    cout << "DFS Traversal (Directed Graph): ";
    for (int k = 0; k < result2.size(); k++) {
        cout << result2[k] << " ";
    }
    cout << endl;
}