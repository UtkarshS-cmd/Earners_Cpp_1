#include <bits/stdc++.h>
using namespace std;

// Hash table using an ARRAY of LINKED LISTS (separate chaining).
const int BUCKETS = 7;
list<int> tableArr[BUCKETS];

int hashFunction(int key) {
    return key % BUCKETS;
}

void insertKey(int key) {
    int index = hashFunction(key);

    // Avoid duplicate keys in this demonstration.
    if (find(tableArr[index].begin(), tableArr[index].end(), key)
        == tableArr[index].end()) {
        tableArr[index].push_back(key);
    }
}

bool searchKey(int key) {
    int index = hashFunction(key);
    return find(tableArr[index].begin(), tableArr[index].end(), key)
           != tableArr[index].end();
}

void deleteKey(int key) {
    int index = hashFunction(key);
    tableArr[index].remove(key);
}

void display() {
    for (int i = 0; i < BUCKETS; i++) {
        cout << i;
        for (int key : tableArr[i])
            cout << " -> " << key;
        cout << '\n';
    }
}

int main() {
    insertKey(15);
    insertKey(11);
    insertKey(27);
    insertKey(8);
    insertKey(12);

    cout << "Hash table:\n";
    display();

    cout << "\nSearch 27: " << (searchKey(27) ? "Found" : "Not Found") << '\n';

    deleteKey(27);
    cout << "\nAfter deleting 27:\n";
    display();
    return 0;
}

// Collision handling: separate chaining.
// Average operation: O(1) when keys are distributed well;
// worst case: O(n).
