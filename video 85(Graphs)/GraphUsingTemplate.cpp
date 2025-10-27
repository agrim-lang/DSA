#include <iostream>
#include <unordered_map>
#include <list>
using namespace std;

// Template Graph Class
template <typename T>
class Graph {
public:
    unordered_map<T, list<T>> adj;

    void addEdge(T u, T v, bool direction) {
        // create an edge from u to v
        adj[u].push_back(v);

        // ensure v exists in adj even if it points to nothing
        if (adj.find(v) == adj.end()) {
            adj[v] = list<T>();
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
    // Undirected Graph with char nodes
    Graph<char> g1;
    int n1 = 5; // number of nodes
    int m1 = 6; // number of edges

    pair<char, char> edges1[6] = {
        {'A','B'},
        {'A','C'},
        {'B','C'},
        {'B','D'},
        {'C','E'},
        {'D','E'}
    };

    for (int i = 0; i < m1; i++) {
        g1.addEdge(edges1[i].first, edges1[i].second, 0); // 0 = undirected
    }

    // ensure all nodes exist
    char nodes1[] = {'A','B','C','D','E'};
    for (char node : nodes1) {
        if (g1.adj.find(node) == g1.adj.end()) {
            g1.adj[node] = list<char>();
        }
    }

    cout << "\nUndirected Graph Adjacency List:" << endl;
    g1.printAdjList();

    // Directed Graph with char nodes
    Graph<char> g2;
    int n2 = 4;
    int m2 = 4;

    pair<char, char> edges2[4] = {
        {'A','B'},
        {'A','C'},
        {'B','C'},
        {'C','D'}
    };

    for (int i = 0; i < m2; i++) {
        g2.addEdge(edges2[i].first, edges2[i].second, 1); // 1 = directed
    }

    // ensure all nodes exist
    char nodes2[] = {'A','B','C','D'};
    for (char node : nodes2) {
        if (g2.adj.find(node) == g2.adj.end()) {
            g2.adj[node] = list<char>();
        }
    }

    cout << "\nDirected Graph Adjacency List:" << endl;
    g2.printAdjList();
}