#include <bits/stdc++.h>
using namespace std;

// Recursive Depth First Search.
void DFS(int node, vector<int> adj[], vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbour : adj[node]) {
        if (!visited[neighbour])
            DFS(neighbour, adj, visited);
    }
}

int main() {
    const int V = 6;
    vector<int> adj[V];

    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    };

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);

    vector<bool> visited(V, false);
    cout << "DFS: ";
    DFS(0, adj, visited);
    cout << '\n';
    return 0;
}

// DFS goes deep before backtracking.
// Recursion uses the system call stack. Time: O(V + E).
