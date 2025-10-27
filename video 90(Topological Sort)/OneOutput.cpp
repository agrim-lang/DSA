#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// DFS utility function
void topoSortDFS(int node, vector<bool> &visited,
                 stack<int> &s, vector<vector<int>> &adj) {
    visited[node] = true;

    // loop through neighbours
    for (int i = 0; i < adj[node].size(); i++) {   // condition: i < adj[node].size()
        int neighbour = adj[node][i];
        if (visited[neighbour] == false) {   // condition: !visited[neighbour]
            topoSortDFS(neighbour, visited, s, adj);
        }
    }

    // push after visiting all neighbours
    s.push(node);
}

// Topological Sort function
vector<int> topologicalSort(int n, vector<vector<int>> &edges) {
    // create adjacency list
    vector<vector<int>> adj(n);
    for (int i = 0; i < edges.size(); i++) {   // condition: i < edges.size()
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
    }

    // visited array
    vector<bool> visited(n, false);
    stack<int> s;

    // DFS for all nodes
    for (int i = 0; i < n; i++) {   // condition: i < n
        if (visited[i] == false) {   // condition: !visited[i]
            topoSortDFS(i, visited, s, adj);
        }
    }

    // store result
    vector<int> ans;
    while (s.empty() == false) {   // condition: !s.empty()
        ans.push_back(s.top());
        s.pop();
    }
    return ans;
}

int main() {
    // Example: Graph with 4 nodes
    int N = 4;
    vector<vector<int>> edges = {
        {0,1}, {0,3}, {1,2}, {3,2}
    };
    /*
        Example Graph:

            0 → 1 → 2
            ↓       ↑
            3 -------

        Valid Topological Sorts:
        {0,1,3,2} or {0,3,1,2}
    */

    cout << "Topological Sort: ";
    vector<int> result = topologicalSort(N, edges);
    for (int i = 0; i < result.size(); i++) {   // condition: i < result.size()
        cout << result[i] << " ";
    }
    cout << endl;
}