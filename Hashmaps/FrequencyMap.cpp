#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    vector<int> arr = {4, 1, 6, 1, 7, 1, 4, 4, 9, 7, 7};
    unordered_map<int, int> frequency;

    for (int element : arr) {
        frequency[element]++;
    }

    for (const auto& entry : frequency) {
        cout << entry.first << " " << entry.second << '\n';
    }

    return 0;
}
