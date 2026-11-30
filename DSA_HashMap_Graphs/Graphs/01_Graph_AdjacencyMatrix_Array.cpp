#include <bits/stdc++.h>
using namespace std;

// Graph representation using a 2D ARRAY (adjacency matrix).
const int V = 5;
int adj[V][V] = {0};

void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1; // Remove this line for a directed graph.
}

void display() {
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++)
            cout << adj[i][j] << " ";
        cout << '\n';
    }
}

int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(3, 4);

    cout << "Adjacency Matrix:\n";
    display();
    return 0;
}

// Space: O(V^2). Checking whether an edge exists: O(1).
