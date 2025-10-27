#include <bits/stdc++.h>
using namespace std;

// ---------------- DFS for Topological Sort ----------------
void dfs(int node, unordered_map<int, bool> &vis,
         stack<int> &st, unordered_map<int, vector<int>> &adj)
{
    vis[node] = true;
    vector<int> neighbours = adj[node];
    for (int i = 0; i < neighbours.size(); i++){
        int nbr = neighbours[i];
        if (!vis[nbr])
            dfs(nbr, vis, st, adj);
    }
    st.push(node); // push after visiting all neighbors
}

// ---------------- DFS for Transposed Graph ----------------
void dfs2(int node, unordered_map<int, bool> &vis,
          unordered_map<int, vector<int>> &transpose,
          vector<int> &currentSCC)
    {
    vis[node] = true;
    currentSCC.push_back(node);
    vector<int> neighbours = transpose[node];
    for (int i = 0; i < neighbours.size(); i++){
        int nbr = neighbours[i];
        if (!vis[nbr])
            dfs2(nbr, vis, transpose, currentSCC);
    }
}

// ---------------- Main Function to Find SCCs ----------------
vector<vector<int>> stronglyConnectedComponents(int v, vector<vector<int>> &edges){
    // Step 1: Create adjacency list
    unordered_map<int, vector<int>> adj;
    for (int i = 0; i < edges.size(); i++){
        int u = edges[i][0];
        int w = edges[i][1];
        adj[u].push_back(w);
    }

    // Step 2: Topological sort
    stack<int> st;
    unordered_map<int, bool> vis;
    for (int i = 0; i < v; i++){
        if (!vis[i])
            dfs(i, vis, st, adj);
    }

    // Step 3: Create transpose graph
    unordered_map<int, vector<int>> transpose;
    for (int i = 0; i < v; i++){
        vector<int> neighbours = adj[i];
        for (int j = 0; j < neighbours.size(); j++){
            int nbr = neighbours[j];
            transpose[nbr].push_back(i);
        }
    }

    // Step 4: DFS on transposed graph in stack order
    for (int i = 0; i < v; i++)
        vis[i] = false;

    vector<vector<int>> allSCCs;
    while (!st.empty()){
        int top = st.top();
        st.pop();

        if (!vis[top]){
            vector<int> currentSCC;
            dfs2(top, vis, transpose, currentSCC);
            allSCCs.push_back(currentSCC);
        }
    }
    return allSCCs;
}
int main(){
    int v = 5, e = 6;
    vector<vector<int>> edges = {
        {0, 1},
        {1, 2},
        {1, 4},
        {2, 3},
        {3, 2},
        {4, 0}
    };

    vector<vector<int>> SCCs = stronglyConnectedComponents(v, edges);

    cout << "Total SCCs: " << SCCs.size() << endl;
    for (int i = 0; i < SCCs.size(); i++){
        cout << "SCC " << i + 1 << ": ";
        for (int j = 0; j < SCCs[i].size(); j++){
            int node = SCCs[i][j];
            cout << node << " ";
        }
        cout << endl;
    }
}