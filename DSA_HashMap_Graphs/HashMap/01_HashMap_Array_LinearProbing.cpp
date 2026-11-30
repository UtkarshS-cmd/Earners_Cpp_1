#include <bits/stdc++.h>
using namespace std;

// Hash table using ARRAY + LINEAR PROBING (open addressing).
// -1 means EMPTY. This simple example assumes keys are non-negative.
const int SIZE = 10;
int tableArr[SIZE];

int hashFunction(int key) {
    return key % SIZE;
}

void insertKey(int key) {
    int index = hashFunction(key);

    for (int i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;

        if (tableArr[pos] == -1 || tableArr[pos] == key) {
            tableArr[pos] = key;
            return;
        }
    }
    cout << "Hash table is full!\n";
}

bool searchKey(int key) {
    int index = hashFunction(key);

    for (int i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;

        if (tableArr[pos] == -1)
            return false; // Empty slot: key was not inserted in this probe chain.

        if (tableArr[pos] == key)
            return true;
    }
    return false;
}

void display() {
    for (int i = 0; i < SIZE; i++)
        cout << i << " -> " << tableArr[i] << '\n';
}

int main() {
    // fill(first, last, value)
    fill(tableArr, tableArr + SIZE, -1);

    insertKey(12);
    insertKey(22); // Collision with 12; placed in next free slot.
    insertKey(32); // Another collision.
    insertKey(7);

    display();

    cout << "Search 22: " << (searchKey(22) ? "Found" : "Not Found") << '\n';
    cout << "Search 99: " << (searchKey(99) ? "Found" : "Not Found") << '\n';
    return 0;
}

// Average insert/search: O(1), worst case: O(n).
// Note: deletion needs a special DELETED marker; simply making a slot EMPTY
// can break searching for keys placed later in the same probe sequence.

// Algo -> Insert
// Algorithm: Insert using Linear Probing
// 1. Calculate the hash index using the hash function.
// 2. Initialize the probing counter i = 0.
// 3. Calculate position using (index + i) % SIZE.
// 4. If the position is empty or contains the same key, insert/retain the key and terminate.
// 5. Otherwise, increment i and check the next position.
// 6. If all positions are checked and no empty position is found, display "Hash table is full".