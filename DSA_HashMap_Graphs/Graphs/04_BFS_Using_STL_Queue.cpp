#include <bits/stdc++.h>
using namespace std;

// Breadth First Search using STL QUEUE.
void BFS(int start, vector<int> adj[], int V) {
    vector<bool> visited(V, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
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

    cout << "BFS: ";
    BFS(0, adj, V);
    cout << '\n';
    return 0;
}

// BFS explores level by level. Queue follows FIFO.
// Mark visited at insertion time to avoid duplicate queue entries.
// Time: O(V + E).
