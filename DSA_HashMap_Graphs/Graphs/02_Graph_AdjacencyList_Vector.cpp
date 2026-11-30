#include <bits/stdc++.h>
using namespace std;

// Graph representation using an ARRAY/VECTOR of VECTORS.
int main() {
    int V = 5;
    vector<vector<int>> adj(V);

    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // Remove for directed graph.
    };

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(3, 4);

    for (int i = 0; i < V; i++) {
        cout << i << " -> ";
        for (int neighbour : adj[i])
            cout << neighbour << " ";
        cout << '\n';
    }
    return 0;
}

// Space: O(V + E). Efficient for sparse graphs.
