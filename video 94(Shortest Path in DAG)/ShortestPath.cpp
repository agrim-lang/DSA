#include <bits/stdc++.h>
using namespace std;

void printAdjList(int V, vector<pair<int,int>> adj[]) {
    cout << "Adjacency List (with weights):" << endl;
    for (int i = 0; i < V; i++) {
        cout << i << " -> ";
        for (int j = 0; j < adj[i].size(); j++) {
            pair<int,int> edge = adj[i][j];
            cout << "(" << edge.first << ", " << edge.second << ") ";
        }
        cout << endl;
    }
    cout << endl;
}

void shortestPathDAG(int V, vector<pair<int,int>> adj[], int src) {
    // Step 1: Topological sort
    vector<int> indegree(V, 0);
    for (int u = 0; u < V; u++) {
        for (int j = 0; j < adj[u].size(); j++) {
            pair<int,int> edge = adj[u][j];
            indegree[edge.first]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < V; i++)
        if (indegree[i] == 0) q.push(i);

    vector<int> topo;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        topo.push_back(u);
        for (int j = 0; j < adj[u].size(); j++) {
            pair<int,int> edge = adj[u][j];
            int v = edge.first;
            indegree[v]--;
            if (indegree[v] == 0) q.push(v);
        }
    }

    // Step 2: Distance initialization
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    // Step 3: Relax edges in topological order
    for (int i = 0; i < topo.size(); i++) {
        int u = topo[i];
        if (dist[u] != INT_MAX) {
            for (int j = 0; j < adj[u].size(); j++) {
                pair<int,int> edge = adj[u][j];
                int v = edge.first;
                int w = edge.second;
                if (dist[u] + w < dist[v])
                    dist[v] = dist[u] + w;
            }
        }
    }

    // Print results
    cout << "Shortest distances from node " << src << ":" << endl;
    for (int i = 0; i < V; i++) {
        if (dist[i] == INT_MAX) cout << "INF ";
        else cout << dist[i] << " ";
    }
    cout << endl;
}

int main() {
    int V = 6;
    vector<pair<int,int>> adj[V];

    /*
        DAG Graph representation with weights:
        
             5
        0 -------> 1
        |        / |
      3 |       /  | 6
        |    2 /   |
        |     /    |
        |    /     |
        |   /      |
        |  /       |
        v v        v
         2 ------> 3
        | \   7    |
        |  \       |
        |   \      | 
      2 |    \ 4   | -1
        |     \    |  
        |      \   | 
        |       \  |
        v        v v
        5 ------> 4
            -2

    */

    adj[0].push_back({1, 5});
    adj[0].push_back({2, 3});
    adj[1].push_back({3, 6});
    adj[1].push_back({2, 2});
    adj[2].push_back({4, 4});
    adj[2].push_back({5, 2});
    adj[2].push_back({3, 7});
    adj[3].push_back({4, -1});
    adj[4].push_back({5, -2});

    printAdjList(V, adj);

    int src = 1;
    shortestPathDAG(V, adj, src);
}