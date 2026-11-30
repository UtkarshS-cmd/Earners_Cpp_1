#include <bits/stdc++.h>
using namespace std;

// Frequency counting using a simple ARRAY.
// Suitable when values lie in a small known range [0, MAX].
int main() {
    int arr[] = {2, 3, 2, 5, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    const int MAX = 5;
    int freq[MAX + 1] = {0};

    for (int i = 0; i < n; i++)
        freq[arr[i]]++;

    cout << "Value : Frequency\n";
    for (int value = 0; value <= MAX; value++) {
        if (freq[value] > 0)
            cout << value << " : " << freq[value] << '\n';
    }
    return 0;
}

// Time: O(n + MAX), Space: O(MAX).
// For large/negative/unbounded values, use unordered_map instead.
