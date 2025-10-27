#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// DFS function to detect cycle
bool checkCycleDFS(int node, unordered_map<int,bool> &visited,
                   unordered_map<int,bool> &dfsVisited,
                   unordered_map<int,vector<int>> &adj) {
    visited[node] = true;
    dfsVisited[node] = true;

    // Basic for loop without auto/iterator
    for (int i = 0; i < adj[node].size(); i++) {
        int neighbour = adj[node][i];

        // Condition 1: if neighbour is not visited yet
        if (visited[neighbour] == false) {
            if (checkCycleDFS(neighbour, visited, dfsVisited, adj) == true) {
                return true;
            }
        }
        // Condition 2: else if neighbour is already in current DFS path
        else if (dfsVisited[neighbour] == true) {
            // back edge detected -> cycle exists
            return true;
        }
    }
    dfsVisited[node] = false; // backtrack
    return false;
}

bool detectCycleInDirectedGraph(int n, vector<pair<int,int>> &edges) {
    // Create adjacency list
    unordered_map<int, vector<int>> adj;
    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i].first;
        int v = edges[i].second;
        adj[u].push_back(v);
    }

    // Maps to track visited nodes
    unordered_map<int,bool> visited;
    unordered_map<int,bool> dfsVisited;

    // Run DFS for all components
    for (int i = 1; i <= n; i++) {
        // Condition 3: if node is not visited yet
        if (visited[i] == false) {
            if (checkCycleDFS(i, visited, dfsVisited, adj) == true) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    // Example 1: Graph with cycle
    int N1 = 5;
    vector<pair<int,int>> edges1 = {
        {1,2}, {4,1}, {2,4}, {3,4}, {5,2}, {1,3}
    };

    cout << "Example 1: ";
    if (detectCycleInDirectedGraph(N1, edges1) == true)
        cout << "true (cycle present)\n";
    else
        cout << "false (no cycle)\n";

    /*
        Cycles in Example 1:
        1 -> 2 -> 4 -> 1
        1 -> 3 -> 4 -> 1
    */

    // Example 2: Graph without cycle
    int N2 = 4;
    vector<pair<int,int>> edges2 = {
        {1,2}, {2,3}, {3,4}
    };

    cout << "Example 2: ";
    if (detectCycleInDirectedGraph(N2, edges2) == true)
        cout << "true (cycle present)\n";
    else
        cout << "false (no cycle)\n";

    /*
        Graph Representation (Example 2):

            1 → 2 → 3 → 4

        No cycles present
    */
}