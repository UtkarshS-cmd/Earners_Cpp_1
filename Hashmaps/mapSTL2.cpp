
#include <iostream>
#include <map>
using namespace std;

int main() {

    // Creating a map
    map<int, string> mp;

    // 1. Insertion
    mp[1] = "Utkarsh";
    mp[2] = "Rahul";
    mp[3] = "Aman";

    mp.insert({4, "Rohit"});
    mp.emplace(5, "Karan");

    // 2. Accessing elements
    cout << "Element at key 1: " << mp[1] << endl;
    cout << "Element at key 2: " << mp.at(2) << endl;

    // 3. Traversal
    cout << "\nMap elements:\n";

    for (auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }

    // 4. Searching
    if (mp.find(3) != mp.end()) {
        cout << "\nKey 3 found!" << endl;
    } else {
        cout << "\nKey 3 not found!" << endl;
    }

    // 5. Checking existence
    if (mp.count(2)) {
        cout << "Key 2 exists" << endl;
    }

    // 6. Updating
    mp[2] = "Updated Rahul";

    // 7. Deletion
    mp.erase(4);

    // 8. Size
    cout << "\nSize: " << mp.size() << endl;

    // 9. First and last elements
    cout << "First key: " << mp.begin()->first << endl;
    cout << "Last key: " << mp.rbegin()->first << endl;

    // 10. Lower bound
    auto lb = mp.lower_bound(2);

    if (lb != mp.end()) {
        cout << "Lower bound: " << lb->first << endl;
    }

    // 11. Upper bound
    auto ub = mp.upper_bound(2);

    if (ub != mp.end()) {
        cout << "Upper bound: " << ub->first << endl;
    }

    // 12. Clear map
    // mp.clear();

    // 13. Check empty
    cout << "Is empty? " << mp.empty() << endl;

    return 0;
}
