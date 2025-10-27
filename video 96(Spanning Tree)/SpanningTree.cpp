#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <utility>
using namespace std;

vector<pair<pair<int, int>, int>> calculatePrimsMST(int n, int m, vector<pair<pair<int,int>, int>> &g) {
    // Step 1: Create adjacency list
    vector<vector<pair<int,int>>> adj(n+1);
    for(int i=0; i<=m-1; i++) {
        int u = g[i].first.first;
        int v = g[i].first.second;
        int w = g[i].second;
        adj[u].push_back(make_pair(v,w));
        adj[v].push_back(make_pair(u,w));
    }

    // Step 2: Helper structures
    vector<int> key(n+1, INT_MAX);
    vector<bool> mst(n+1, false);
    vector<int> parent(n+1, -1);

    // Step 3: Min-heap {weight, node}
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    // Start with node 0
    key[0] = 0;
    parent[0] = -1;
    pq.push(make_pair(0, 0));

    while(!pq.empty()) {
        int u = pq.top().second;
        pq.pop();

        if(mst[u] == true) {
            continue;
        }
        mst[u] = true;

        // Check adjacent nodes
        for(int j=0; j<adj[u].size(); j++) {
            int v = adj[u][j].first;
            int w = adj[u][j].second;
            if(mst[v] == false && w < key[v]) {
                parent[v] = u;
                key[v] = w;
                pq.push(make_pair(key[v], v));
            }
        }
    }

    // Step 4: Prepare result
    vector<pair<pair<int,int>, int>> result;
    for(int i=1; i<=n-1; i++) {
        result.push_back({{parent[i], i}, key[i]});
    }
    return result;
}

int main() {

    int n = 5; // nodes 0..4
    int m = 6; // edges

    vector<pair<pair<int,int>, int>> g;

    g.push_back({{0,1}, 2});
    g.push_back({{1,2}, 3});
    g.push_back({{0,3}, 6});
    g.push_back({{0,4}, 8});
    g.push_back({{1,4}, 5});
    g.push_back({{2,4}, 7});

    vector<pair<pair<int,int>, int>> ans = calculatePrimsMST(n, m, g);

    cout << "Minimum Spanning Tree Edges (u v w):" << endl;
    int totalWeight = 0;
    for(int i=0; i<ans.size(); i++) {
        cout << ans[i].first.first << " " << ans[i].first.second << " " << ans[i].second << endl;
        totalWeight += ans[i].second;
    }
    cout << "\nTotal Weight of MST: " << totalWeight << endl;
}