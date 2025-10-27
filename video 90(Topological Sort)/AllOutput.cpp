#include <iostream>
#include <vector>
using namespace std;

void allTopoSorts(vector<vector<int>> &adj, vector<int> &indegree,
                  vector<bool> &visited, vector<int> &result, int n) {
    bool flag = false;

    for (int i = 0; i < n; i++) {   
        if (visited[i] == false && indegree[i] == 0) {   // condition: !visited[i] && indegree[i] == 0
            // choose this node
            visited[i] = true;
            result.push_back(i);

            // decrease indegree of neighbours
            for (int j = 0; j < adj[i].size(); j++) {   // condition: j < adj[i].size()
                indegree[adj[i][j]]--;
            }

            // recurse
            allTopoSorts(adj, indegree, visited, result, n);

            // backtrack
            visited[i] = false;
            result.pop_back();
            for (int j = 0; j < adj[i].size(); j++) {   // condition: j < adj[i].size()
                indegree[adj[i][j]]++;
            }
            flag = true;
        }
    }

    // if all vertices are in result → print one ordering
    if (flag == false) {   // condition: !flag
        for (int i = 0; i < result.size(); i++) {   // condition: i < result.size()
            cout << result[i] << " ";
        }
        cout << endl;
    }
}

void printAllTopologicalSorts(int n, vector<vector<int>> &edges) {
    // build adjacency list and indegree
    vector<vector<int>> adj(n);
    vector<int> indegree(n, 0);

    for (int i = 0; i < edges.size(); i++) {   // condition: i < edges.size()
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        indegree[v]++;
    }

    vector<bool> visited(n, false);
    vector<int> result;

    allTopoSorts(adj, indegree, visited, result, n);
}

int main() {
    // Example: Graph with 4 nodes
    int N = 4;
    vector<vector<int>> edges = {
        {0,1}, {0,3}, {1,2}, {3,2}
    };
    /*
        Example Graph:

            0 → 1 → 2
            ↓       ↑
            3 -------

        Valid Topological Sorts:
        {0,1,3,2}
        {0,3,1,2}
    */

    cout << "All Topological Sorts:" << endl;
    printAllTopologicalSorts(N, edges);
}