#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Disjoint Set (Union-Find) - makeSet
void makeSet(vector<int>& parent, vector<int>& rank, int n) {
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rank[i] = 0;
    }
}

// Find with Path Compression
int findParent(vector<int>& parent, int node) {
    if (parent[node] == node) {
        return node;
    }
    return parent[node] = findParent(parent, parent[node]);
}

// Union by Rank
void unionSet(int u, int v, vector<int>& parent, vector<int>& rank) {
    u = findParent(parent, u);
    v = findParent(parent, v);

    if (rank[u] < rank[v]) {
        parent[u] = v;
    }
    else if (rank[v] < rank[u]) {
        parent[v] = u;
    }
    else {
        parent[v] = u;
        rank[u]++;
    }
}

// Comparator for sorting edges by weight
bool cmp(vector<int>& a, vector<int>& b) {
    return a[2] < b[2];
}

// Kruskal's Algorithm
int minimumSpanningTree(vector<vector<int>>& edges, int n) {
    sort(edges.begin(), edges.end(), cmp);

    vector<int> parent(n);
    vector<int> rank(n);
    makeSet(parent, rank, n);

    int minWeight = 0;

    for (int i = 0; i < edges.size(); i++) {
        int u = findParent(parent, edges[i][0]);
        int v = findParent(parent, edges[i][1]);
        int wt = edges[i][2];

        if (u != v) {
            minWeight += wt;
            unionSet(u, v, parent, rank);
        }
    }

    return minWeight;
}

int main() {
    int n = 4; // Number of nodes (0 to 3)

    // Edges: {u, v, weight}
    vector<vector<int>> edges = {
        {1, 2, 6},
        {2, 3, 2},
        {1, 3, 2},
        {1, 0, 2}
    };

    int mstWeight = minimumSpanningTree(edges, n);
    cout << "Minimum Spanning Tree Weight: " << mstWeight << endl;
}