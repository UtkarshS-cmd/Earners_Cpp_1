#include <bits/stdc++.h>
using namespace std;

// BFS for a possibly DISCONNECTED graph.
// Start BFS from every vertex that has not been visited yet.
int main() {
    const int V = 7;
    vector<int> adj[V];

    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    };

    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(3, 4);
    addEdge(5, 6);

    vector<bool> visited(V, false);
    int components = 0;

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            components++;
            queue<int> q;
            q.push(i);
            visited[i] = true;

            cout << "Component " << components << ": ";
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
            cout << '\n';
        }
    }

    cout << "Total components: " << components << '\n';
    return 0;
}

// A BFS starting from only one vertex cannot visit other components.
