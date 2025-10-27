#include <iostream>       
#include <unordered_map>  
#include <list>           
using namespace std;

class Graph {
public:
    unordered_map<int, list<int>> adj;

    void addEdge(int u, int v, bool direction) {
        // create an edge from u to v
        adj[u].push_back(v);

        // ensure v exists in adj even if it points to nothing
        if (adj.find(v) == adj.end()) {
            adj[v] = list<int>();
        }

        if (direction == 0) {
            // undirected -> add edge from v to u also
            adj[v].push_back(u);
        }
    }

    void printAdjList() {
        for (auto i : adj) {
            cout << i.first << " -> ";
            for (auto j : i.second) {
                cout << j << ", ";
            }
            cout << endl;
        }
    }
};

int main() {
    // Undirected Graph
    Graph g1;
    int n1 = 5; // number of nodes
    int m1 = 6; // number of edges

    int edges1[6][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {1, 3},
        {2, 4},
        {3, 4}
    };

    for (int i = 0; i < m1; i++) {
        int u = edges1[i][0];
        int v = edges1[i][1];
        g1.addEdge(u, v, 0); // 0 = undirected
    }

    // ensure all nodes exist
    for (int i = 0; i < n1; i++) {
        if (g1.adj.find(i) == g1.adj.end()) {
            g1.adj[i] = list<int>();
        }
    }

    cout << "\nUndirected Graph Adjacency List:" << endl;
    g1.printAdjList();

    // Directed Graph
    Graph g2;
    int n2 = 4; // number of nodes
    int m2 = 4; // number of edges

    int edges2[4][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {2, 3}
    };

    for (int i = 0; i < m2; i++) {
        int u = edges2[i][0];
        int v = edges2[i][1];
        g2.addEdge(u, v, 1); // 1 = directed
    }

    // ensure all nodes exist
    for (int i = 0; i < n2; i++) {
        if (g2.adj.find(i) == g2.adj.end()) {
            g2.adj[i] = list<int>();
        }
    }

    cout << "\nDirected Graph Adjacency List:" << endl;
    g2.printAdjList();
}