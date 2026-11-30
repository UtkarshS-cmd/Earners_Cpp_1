#include <bits/stdc++.h>
using namespace std;

// Iterative DFS using STL STACK.
void DFS(int start, vector<int> adj[], int V) {
    vector<bool> visited(V, false);
    stack<int> st;

    st.push(start);

    while (!st.empty()) {
        int node = st.top();
        st.pop();

        if (visited[node])
            continue;

        visited[node] = true;
        cout << node << " ";

        // Reverse iteration often makes the visit order resemble
        // recursive DFS when adjacency lists are inserted in order.
        for (int i = (int)adj[node].size() - 1; i >= 0; i--) {
            int neighbour = adj[node][i];
            if (!visited[neighbour])
                st.push(neighbour);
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

    cout << "DFS: ";
    DFS(0, adj, V);
    cout << '\n';
    return 0;
}

// Stack follows LIFO. Time: O(V + E).
