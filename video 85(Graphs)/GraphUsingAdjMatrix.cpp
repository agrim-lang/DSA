#include <iostream>
#include <vector>
using namespace std;

class Graph {
public:
    vector<vector<int>> adjMatrix;
    int n; // number of nodes

    Graph(int nodes) {
        n = nodes;
        // Initialize n x n matrix with 0
        adjMatrix = vector<vector<int>>(n, vector<int>(n, 0));
    }

    void addEdge(int u, int v, bool direction) {
        adjMatrix[u][v] = 1; // edge from u to v

        if (direction == 0) { // undirected -> also add edge from v to u
            adjMatrix[v][u] = 1;
        }
    }

    void printAdjMatrix() {
        cout << "Adjacency Matrix:" << endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << adjMatrix[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    // Undirected Graph
    int n1 = 5;
    int edges1[6][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {1, 3},
        {2, 4},
        {3, 4}
    };

    Graph g1(n1);
    for (int i = 0; i < 6; i++) {
        g1.addEdge(edges1[i][0], edges1[i][1], 0); // 0 = undirected
    }

    cout << "\nUndirected Graph Adjacency Matrix:" << endl;
    g1.printAdjMatrix();

    // Directed Graph
    int n2 = 4;
    int edges2[4][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {2, 3}
    };

    Graph g2(n2);
    for (int i = 0; i < 4; i++) {
        g2.addEdge(edges2[i][0], edges2[i][1], 1); // 1 = directed
    }

    cout << "\nDirected Graph Adjacency Matrix:" << endl;
    g2.printAdjMatrix();
}