#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// DFS helper function to find bridges
void dfs(int node, int parent, int &timer,
         vector<int> adj[], vector<int> &disc,
         vector<int> &low, vector<int> &vis,
         vector<vector<int>> &result)
    {
    vis[node] = 1;
    disc[node] = low[node] = timer++;

    for (int i = 0; i < adj[node].size(); i++)
    {
        int nbr = adj[node][i];

        if (nbr == parent)
            continue;

        if (vis[nbr] == 0){
            dfs(nbr, node, timer, adj, disc, low, vis, result);
            low[node] = min(low[node], low[nbr]);

            if (low[nbr] > disc[node]){
                result.push_back({node, nbr});
            }
        }
        else{
            low[node] = min(low[node], disc[nbr]);
        }
    }
}
// Function signature matches Coding Ninjas hidden main function
vector<vector<int>> findBridges(vector<vector<int>> &edges, int v, int e){
    vector<int> adj[v];

    // Build adjacency list
    for (int i = 0; i < e; i++){
        int u = edges[i][0];
        int w = edges[i][1];
        adj[u].push_back(w);
        adj[w].push_back(u);
    }

    int timer = 0;
    vector<int> disc(v, -1);
    vector<int> low(v, -1);
    vector<int> vis(v, 0);
    vector<vector<int>> result;

    // Run DFS for all unvisited nodes
    for (int i = 0; i < v; i++){
        if (vis[i] == 0){
            dfs(i, -1, timer, adj, disc, low, vis, result);
        }
    }
    return result;
}
int main() {
    int v = 6;
    int e = 7;

    vector<vector<int>> edges = {
        {0, 1},
        {0, 2},
        {1, 2},
        {0, 4},
        {4, 3},
        {4, 5},
        {3, 5}
    };

    vector<vector<int>> bridges = findBridges(edges, v, e);

    cout << "Bridges in the graph:\n";
    for (int i = 0; i < bridges.size(); i++){
        cout << bridges[i][0] << " - " << bridges[i][1] << endl;
    }
}