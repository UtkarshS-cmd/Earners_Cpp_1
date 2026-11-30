#include <bits/stdc++.h>
using namespace std;

// Iterative DFS using a manually implemented ARRAY STACK.
const int V = 6;
const int MAX = 100;

void DFS(int start, int adj[V][V]) {
    bool visited[V] = {false};
    int st[MAX];
    int top = -1;

    st[++top] = start;

    while (top != -1) {
        int node = st[top--];

        if (visited[node])
            continue;

        visited[node] = true;
        cout << node << " ";

        for (int i = V - 1; i >= 0; i--) {
            if (adj[node][i] == 1 && !visited[i])
                st[++top] = i;
        }
    }
}

int main() {
    int adj[V][V] = {0};

    adj[0][1] = adj[1][0] = 1;
    adj[0][2] = adj[2][0] = 1;
    adj[1][3] = adj[3][1] = 1;
    adj[1][4] = adj[4][1] = 1;
    adj[2][5] = adj[5][2] = 1;

    cout << "DFS: ";
    DFS(0, adj);
    cout << '\n';
    return 0;
}

// top = -1 means stack is empty. Stack follows LIFO.
// With adjacency matrix, traversal takes O(V^2).
