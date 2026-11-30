#include <bits/stdc++.h>
using namespace std;

// Frequency counting for values without a small fixed range.
int main() {
    vector<int> arr = {10, 20, 10, 30, 20, 10, 40};
    unordered_map<int, int> freq;

    for (int x : arr)
        freq[x]++;

    cout << "Element : Frequency\n";
    for (auto p : freq)
        cout << p.first << " : " << p.second << '\n';

    return 0;
}

// Average time: O(n). Output order is not fixed.
