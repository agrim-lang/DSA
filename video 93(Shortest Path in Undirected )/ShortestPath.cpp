#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm>
using namespace std;

vector<int> shortestPath(int n, vector<pair<int,int>> &edges, int s, int t) {
    // Step 1: Create adjacency list using vector
    unordered_map<int, vector<int>> adj;
    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i].first;
        int v = edges[i].second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Step 2: BFS
    unordered_map<int, bool> visited;
    unordered_map<int, int> parent;
    queue<int> q;

    q.push(s);
    visited[s] = true;
    parent[s] = -1;

    while (!q.empty()) {
        int front = q.front();
        q.pop();

        for (int i = 0; i < adj[front].size(); i++) {
            int neighbour = adj[front][i];
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                parent[neighbour] = front;
                q.push(neighbour);

                if (neighbour == t) break; // stop early if destination found
            }
        }
    }

    // Step 3: Reconstruct path
    vector<int> path;
    int curr = t;
    while (curr != -1) {
        path.push_back(curr);
        curr = parent[curr];
    }
    reverse(path.begin(), path.end());
    return path;
}

int main() {
    /*
        Graph Representation:

            1
           / \
          2---3---4

        Houses: 4
        Roads : (1-2), (2-3), (1-3), (3-4)
        Find shortest path from S = 1 to T = 4
        Expected shortest path = (1 , 3 , 4)
    */

    int N = 4; // houses
    int M = 4; // roads

    vector<pair<int,int>> edges;
    edges.push_back(make_pair(1, 2));
    edges.push_back(make_pair(2, 3));
    edges.push_back(make_pair(1, 3));
    edges.push_back(make_pair(3, 4));

    int S = 1, T = 4; // Start and destination

    vector<int> ans = shortestPath(N, edges, S, T);

    cout << "Shortest Path is: ( ";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i];
        if (i != ans.size() - 1) cout << " , ";
    }
    cout << " )" << endl;
}