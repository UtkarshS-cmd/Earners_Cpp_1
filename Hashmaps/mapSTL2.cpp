
#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;

int main() {
    // Unordered map
    unordered_map<int, string> ump;

    // 1. Insertion
    ump[1] = "Utkarsh";
    ump[2] = "Rahul";
    ump.emplace(3, "Aman");
    ump.insert({4, "Rohit"});

    // 2. Accessing elements
    cout << "\nElement at key 1: " << ump.at(1) << endl;

    // 3. Traversal (unordered_map does not guarantee element order)
    cout << "\nUnordered map elements:\n";
    for (const auto& entry : ump) {
        cout << entry.first << " -> " << entry.second << endl;
    }

    // 4. Searching and checking existence
    if (ump.find(2) != ump.end()) {
        cout << "Key 2 exists" << endl;
    }

    // 5. Updating and deletion
    ump[2] = "Updated Rahul";
    ump.erase(4);

    // 6. Size and empty check
    cout << "Unordered map size: " << ump.size() << endl;
    cout << "Is unordered map empty? " << ump.empty() << endl;

    return 0;
}
