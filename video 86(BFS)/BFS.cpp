#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Prepare adjacency list from edges
void prepareAdjList(int n, vector<pair<int,int>> &edges, vector<vector<int>> &adj, bool directed) {
    adj.resize(n); // make sure adjacency list has n nodes

    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i].first;
        int v = edges[i].second;

        adj[u].push_back(v);       // add edge u -> v
        if (directed == false) {   // add reverse only for undirected graph
            adj[v].push_back(u);
        }
    }
}

// BFS function using adjacency list
vector<int> bfsTraversal(int n, vector<vector<int>> &adj) {
    vector<int> ans;
    vector<bool> visited(n, false);

    for (int i = 0; i < n; i++) { // handle all components
        if (visited[i] == false) {
            queue<int> q;
            q.push(i);
            visited[i] = true;

            while (q.empty() == false) {
                int node = q.front();
                q.pop();
                ans.push_back(node);

                // simple loop instead of range-based
                for (int j = 0; j < adj[node].size(); j++) {
                    int neighbor = adj[node][j];
                    if (visited[neighbor] == false) {
                        q.push(neighbor);
                        visited[neighbor] = true;
                    }
                }
            }
        }
    }
    return ans;
}

int main() {
    int n = 5; // number of vertices

    /*
       Example 1: Undirected Graph
       Edges: {0,1}, {1,2}, {2,3}, {3,0}, {0,2}

           (0)----(1)
            | \    |
            |  \   |
            |   \  |
            |    \ |
           (3)----(2)

        It's basically a square (0-1-2-3-0) 
        with a diagonal edge (0-2).
    */
    vector<pair<int,int>> edgesUndir = {
        {0,1}, {1,2}, {2,3}, {3,0}, {0,2}
    };
    vector<vector<int>> adjUndir;
    prepareAdjList(n, edgesUndir, adjUndir, false);

    vector<int> bfsUndir = bfsTraversal(n, adjUndir);
    cout << "BFS Traversal (Undirected): ";
    for (int k = 0; k < bfsUndir.size(); k++) {
        cout << bfsUndir[k] << " ";
    }
    cout << endl;

    /*
       Example 2: Directed Graph
       Edges: {0,1}, {1,2}, {2,3}, {4,0}

          (4) → (0) → (1) → (2) → (3)

        A chain of one-way edges 
        with node 4 pointing to 0.
    */
    vector<pair<int,int>> edgesDir = {
        {0,1}, {1,2}, {2,3}, {4,0}
    };
    vector<vector<int>> adjDir;
    prepareAdjList(n, edgesDir, adjDir, true);

    vector<int> bfsDir = bfsTraversal(n, adjDir);
    cout << "BFS Traversal (Directed): ";
    for (int k = 0; k < bfsDir.size(); k++) {
        cout << bfsDir[k] << " ";
    }
    cout << endl;
}