#include <bits/stdc++.h>
using namespace std;

bool detectCycleInDirectedGraph(int n, vector<pair<int, int>> &edges) {
    // Create adjacency list
    unordered_map<int, list<int>> adj;
    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i].first - 1;  // Convert to 0-based indexing
        int v = edges[i].second - 1;
        adj[u].push_back(v);
    }

    // Find all indegrees
    vector<int> indegree(n, 0);
    for (auto i : adj) {
        for (auto j : i.second) {
            indegree[j]++;
        }
    }

    // Push nodes with 0 indegree into queue
    queue<int> q;
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    // Apply BFS
    int count = 0;
    while (q.empty() == false) {  // was: while (!q.empty())
        int front = q.front();
        q.pop();
        count++;

        for (auto neighbour : adj[front]) {
            indegree[neighbour]--;
            if (indegree[neighbour] == 0) {
                q.push(neighbour);
            }
        }
    }

    // If count != n, there's a cycle
    return count != n;
}
int main() {
    // Hardcoded input
    int N = 4; // number of nodes
    int M = 4; // number of edges

    // Edges of the directed graph (u -> v)
    vector<pair<int, int>> edges = {
        {0, 1},
        {1, 2},
        {2, 3},
        {3, 1} // this creates a cycle
    };

    bool hasCycle = detectCycleInDirectedGraph(N, edges);
    if (hasCycle == true) {  // was: if (hasCycle)
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
}