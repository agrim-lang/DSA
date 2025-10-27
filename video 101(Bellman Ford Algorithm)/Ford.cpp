#include <bits/stdc++.h>
using namespace std;

vector<int> bellmonFord(int n, int m, int src, vector<vector<int>> &edges) {
    vector<int> dist(n + 1, 1e8);
    dist[src] = 0;

    // Relax all edges n-1 times
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int u = edges[j][0];
            int v = edges[j][1];
            int wt = edges[j][2];

            if (dist[u] != 1e8 && dist[u] + wt < dist[v]) {
                dist[v] = dist[u] + wt;
            }
        }
    }

    // Check for negative weight cycles
    for (int j = 0; j < m; j++) {
        int u = edges[j][0];
        int v = edges[j][1];
        int wt = edges[j][2];

        if (dist[u] != 1e8 && dist[u] + wt < dist[v]) {
            // Negative cycle detected
            return {-1};
        }
    }
    return dist;
}

int main() {
    // ---------------------- Test Case 1 ----------------------
    cout << "Test Case 1 (No Negative Cycle):" << endl;
    int n1 = 4, m1 = 4, src1 = 1;
    vector<vector<int>> edges1 = {
        {1, 2, 4},
        {1, 3, 3},
        {2, 4, 7},
        {3, 4, -2}
    };

    vector<int> result1 = bellmonFord(n1, m1, src1, edges1);

    if (result1.size() == 1 && result1[0] == -1) {
        cout << "Negative weight cycle detected" << endl;
    } else {
        for (int i = 1; i <= n1; i++) {
            if (result1[i] == 1e8)
                cout << "INF ";
            else
                cout << result1[i] << " ";
        }
        cout << endl;
    }

    // ---------------------- Test Case 2 ----------------------
    cout << "\nTest Case 2 (With Negative Cycle):" << endl;
    int n2 = 3, m2 = 3, src2 = 1;
    vector<vector<int>> edges2 = {
        {1, 2, 4},
        {2, 3, -10},
        {3, 1, 3}
    };

    vector<int> result2 = bellmonFord(n2, m2, src2, edges2);

    if (result2.size() == 1 && result2[0] == -1) {
        cout << "Negative weight cycle detected" << endl;
    } else {
        for (int i = 1; i <= n2; i++) {
            if (result2[i] == 1e8)
                cout << "INF ";
            else
                cout << result2[i] << " ";
        }
        cout << endl;
    }
}