
#include <iostream>
#include <unordered_set>
using namespace std;

int main() {

    // 1. Creating an unordered_set
    unordered_set<int> us;

    // 2. Insertion
    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(10);  // Duplicate ignored

    us.emplace(40);

    // 3. Traversal
    cout << "Unordered Set elements: ";
    for (int x : us) {
        cout << x << " ";
    }
    cout << endl;

    // 4. Searching
    if (us.find(20) != us.end()) {
        cout << "20 Found" << endl;
    } else {
        cout << "20 Not Found" << endl;
    }

    // 5. Count
    cout << "Count of 10: " << us.count(10) << endl;

    // 6. Check existence (C++20)
    // cout << us.contains(30) << endl;

    // 7. Deletion
    us.erase(20);

    // 8. Size
    cout << "Size: " << us.size() << endl;

    // 9. Empty Check
    cout << "Is Empty: " << us.empty() << endl;

    // 10. Bucket Count
    cout << "Bucket Count: " << us.bucket_count() << endl;

    // 11. Bucket Size
    cout << "Bucket Size of 10: "
         << us.bucket_size(us.bucket(10)) << endl;

    // 12. Load Factor
    cout << "Load Factor: " << us.load_factor() << endl;

    // 13. Maximum Load Factor
    cout << "Max Load Factor: "
         << us.max_load_factor() << endl;

    // 14. Reserve
    us.reserve(100);

    // 15. Rehash
    us.rehash(50);

    // 16. Swap
    unordered_set<int> us2 = {100, 200, 300};
    us.swap(us2);

    // 17. Clear
    // us.clear();

    return 0;
}
