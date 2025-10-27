#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// DFS helper function to find articulation points
void dfs(int node, int parent, int &timer,
         vector<int> adj[], vector<int> &disc,
         vector<int> &low, vector<int> &vis,
         vector<int> &ap)
{
    vis[node] = 1;
    disc[node] = low[node] = timer++;
    int child = 0;

    for (int i = 0; i < adj[node].size(); i++){
        int nbr = adj[node][i];

        if (nbr == parent)
            continue;

        if (vis[nbr] == 0){
            dfs(nbr, node, timer, adj, disc, low, vis, ap);
            low[node] = min(low[node], low[nbr]);

            // Condition for non-root articulation point
            if (low[nbr] >= disc[node] && parent != -1){
                ap[node] = 1;
            }
            child++;
        }
        else{
            // Back edge
            low[node] = min(low[node], disc[nbr]);
        }
    }
    // Root articulation point condition
    if (parent == -1 && child > 1){
        ap[node] = 1;
    }
}
// Function to find articulation points
vector<int> findArticulationPoints(vector<vector<int>> &edges, int v, int e){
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
    vector<int> ap(v, 0);

    // Run DFS for all unvisited nodes
    for (int i = 0; i < v; i++){
        if (vis[i] == 0){
            dfs(i, -1, timer, adj, disc, low, vis, ap);
        }
    }
    return ap;
}
int main(){
    int v = 6;
    int e = 5;

    // Graph edges
    vector<vector<int>> edges = {
        {0, 1},
        {0, 2},
        {1, 3},
        {1, 4},
        {2, 5}
    };
    vector<int> ap = findArticulationPoints(edges, v, e);

    cout << "Articulation Points in the graph:\n";
    for (int i = 0; i < v; i++){
        if (ap[i] == 1){
            cout << i << endl;
        }
    }
}