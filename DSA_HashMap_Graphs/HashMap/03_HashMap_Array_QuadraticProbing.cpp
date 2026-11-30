#include <bits/stdc++.h>
using namespace std;

// Open addressing using QUADRATIC PROBING.
// Probe positions: h(key) + 1^2, h(key) + 2^2, ...
const int SIZE = 11;
int tableArr[SIZE];

int hashFunction(int key) {
    return key % SIZE;
}

void insertKey(int key) {
    int h = hashFunction(key);

    for (int i = 0; i < SIZE; i++) {
        int pos = (h + i * i) % SIZE;

        if (tableArr[pos] == -1 || tableArr[pos] == key) {
            tableArr[pos] = key;
            return;
        }
    }
    cout << "No slot found for " << key << '\n';
}

bool searchKey(int key) {
    int h = hashFunction(key);

    for (int i = 0; i < SIZE; i++) {
        int pos = (h + i * i) % SIZE;

        if (tableArr[pos] == -1)
            return false;

        if (tableArr[pos] == key)
            return true;
    }
    return false;
}

int main() {
    fill(tableArr, tableArr + SIZE, -1);

    insertKey(22);
    insertKey(33);
    insertKey(44);
    insertKey(55);

    for (int i = 0; i < SIZE; i++)
        cout << i << " : " << tableArr[i] << '\n';

    cout << "Search 44: " << (searchKey(44) ? "Found" : "Not Found") << '\n';
    return 0;
}

// Quadratic probing reduces primary clustering compared with linear probing.
// This compact teaching implementation does not implement deletion.
