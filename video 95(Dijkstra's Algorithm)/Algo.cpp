#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include <climits>
using namespace std;

vector<int> dijkstra(vector<vector<int>> &edges, int vertices, int E, int source) {
    // Step 1: Build adjacency list
    unordered_map<int, vector<pair<int,int>>> adj;
    for (int i = 0; i < E; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        int w = edges[i][2];

        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w)); // undirected graph
    }

    // Step 2: Initialize distances
    vector<int> dist(vertices, INT_MAX);
    dist[source] = 0;

    // Step 3: Set (distance, node)
    set<pair<int,int>> st;
    st.insert(make_pair(0, source));

    // Step 4: Process nodes
    while (!st.empty()) {
        pair<int,int> top = *(st.begin());  // pick the next closest node
        st.erase(st.begin()); // remove it from the set

        int nodeDist = top.first;
        int topNode  = top.second;

        // Traverse neighbours
        vector<pair<int,int>> neighbours = adj[topNode];
        for (int j = 0; j < neighbours.size(); j++) {
            int v = neighbours[j].first;
            int w = neighbours[j].second;

            if (nodeDist + w < dist[v]) {
                // If v is already in set with old distance, remove it
                pair<int,int> oldRecord = make_pair(dist[v], v);
                if (st.find(oldRecord) != st.end()) {
                    st.erase(st.find(oldRecord));
                }

                // Update distance
                dist[v] = nodeDist + w;
                st.insert(make_pair(dist[v], v));
            }
        }
    }

    return dist;
}

int main() {
    // Graph from the image
    int V = 5;   // number of vertices (0–4)
    int E = 7;   // number of edges

    vector<vector<int>> edges = {
        {2, 1, 3},   // edge between 2 and 1, weight 3
        {2, 0, 1},   // edge between 2 and 0, weight 1
        {0, 3, 2},   // edge between 0 and 3, weight 2
        {0, 1, 7},   // edge between 0 and 1, weight 7
        {1, 3, 5},   // edge between 1 and 3, weight 5
        {1, 4, 1},   // edge between 1 and 4, weight 1
        {3, 4, 7}    // edge between 3 and 4, weight 7
    };

    // Run Dijkstra from source = 0
    vector<int> ans = dijkstra(edges, V, E, 0);

    // Print result in one line
    cout << "Dijkstra Shortest Path Results (from source node 0): ";
    for (int i = 0; i < V; i++) {
        if (ans[i] == INT_MAX) cout << -1;  // unreachable
        else cout << ans[i];
        if (i < V - 1) cout << " ";
    }
    cout << endl;
}