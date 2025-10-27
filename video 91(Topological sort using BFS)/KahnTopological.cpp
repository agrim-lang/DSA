#include <bits/stdc++.h>
using namespace std;

vector<int> topologicalSort(vector<vector<int>> &edges, int v, int e) {
    // adjacency list
    vector<vector<int>> adj(v);
    for (int i = 0; i < e; i++) {
        int u = edges[i][0];
        int w = edges[i][1];
        adj[u].push_back(w);
    }

    // find all indegrees
    vector<int> indegree(v, 0);
    for (int i = 0; i < v; i++) {
        for (int j = 0; j < adj[i].size(); j++) {
            int neighbor = adj[i][j];
            indegree[neighbor]++;
        }
    }

    // push all nodes with 0 indegree into queue
    queue<int> q;
    for (int i = 0; i < v; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    // do bfs (Kahn’s algorithm)
    vector<int> ans;
    while (!q.empty()) {
        int front = q.front();
        q.pop();

        ans.push_back(front);

        for (int j = 0; j < adj[front].size(); j++) {
            int neighbor = adj[front][j];
            indegree[neighbor]--;
            if (indegree[neighbor] == 0) {
                q.push(neighbor);
            }
        }
    }

    return ans;
}

int main() {
    int V = 4, E = 4;

    /* Graph representation:
     0 → 3
     0 → 1
     1 → 2
     3 → 2
    
       0
      / \
     v   v
     1    3
      \   /
       v v
        2         */

    vector<vector<int>> edges = {
        {0, 1},
        {0, 3},
        {1, 2},
        {3, 2}
    };

    vector<int> ans = topologicalSort(edges, V, E);

    cout << "Topological Sort: ";
    for (int i = 0; i < ans.size(); i++) {  
        cout << ans[i] << " ";
    }
    cout << endl;
}