#include <bits/stdc++.h>
using namespace std;

// BFS using a manually implemented ARRAY QUEUE.
const int V = 6;
const int MAX = 100;

void BFS(int start, int adj[V][V]) {
    bool visited[V] = {false};
    int q[MAX];
    int front = 0, rear = 0;

    visited[start] = true;
    q[rear++] = start;

    while (front < rear) {
        int node = q[front++];
        cout << node << " ";

        for (int i = 0; i < V; i++) {
            if (adj[node][i] == 1 && !visited[i]) {
                visited[i] = true;
                q[rear++] = i;
            }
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

    cout << "BFS: ";
    BFS(0, adj);
    cout << '\n';
    return 0;
}

// This is a simple linear array queue; MAX must be large enough.
// With an adjacency matrix, traversal takes O(V^2).
