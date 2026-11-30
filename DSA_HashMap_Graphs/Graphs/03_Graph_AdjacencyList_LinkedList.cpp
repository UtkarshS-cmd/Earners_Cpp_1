#include <bits/stdc++.h>
using namespace std;

// Graph using an ARRAY of LINKED LISTS.
const int V = 5;
list<int> adj[V];

void addEdge(int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u); // Remove for directed graph.
}

void display() {
    for (int i = 0; i < V; i++) {
        cout << i << " -> ";
        for (int x : adj[i])
            cout << x << " ";
        cout << '\n';
    }
}

int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(3, 4);

    display();
    return 0;
}

// Each vertex has a linked list containing its neighbours.
