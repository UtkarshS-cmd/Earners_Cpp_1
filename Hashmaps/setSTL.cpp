
#include <iostream>
#include <set>
using namespace std;

int main() {

    // 1. Creating a set
    set<int> s;

    // 2. Insertion
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(10);  // Duplicate ignored

    s.emplace(40);

    // 3. Traversal
    cout << "Set elements: ";
    for (int x : s) {
        cout << x << " ";
    }
    cout << endl;

    // 4. Searching
    if (s.find(20) != s.end()) {
        cout << "20 Found" << endl;
    } else {
        cout << "20 Not Found" << endl;
    }

    // 5. Count
    cout << "Count of 10: " << s.count(10) << endl;

    // 6. Check existence (C++20)
    // cout << s.contains(30) << endl;

    // 7. Deletion
    s.erase(20);

    // 8. Size
    cout << "Size: " << s.size() << endl;

    // 9. First and last elements
    cout << "Smallest: " << *s.begin() << endl;
    cout << "Largest: " << *s.rbegin() << endl;

    // 10. Lower Bound (first element >= value)
    auto lb = s.lower_bound(25);

    if (lb != s.end()) {
        cout << "Lower Bound: " << *lb << endl;
    }

    // 11. Upper Bound (first element > value)
    auto ub = s.upper_bound(25);

    if (ub != s.end()) {
        cout << "Upper Bound: " << *ub << endl;
    }

    // 12. Equal Range
    auto range = s.equal_range(30);

    cout << "Equal Range Lower: ";
    if (range.first != s.end())
        cout << *range.first << endl;

    // 13. Reverse Traversal
    cout << "Reverse: ";
    for (auto it = s.rbegin(); it != s.rend(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // 14. Swap
    set<int> s2 = {100, 200};
    s.swap(s2);

    // 15. Clear
    // s.clear();

    // 16. Empty Check
    cout << "Is Empty: " << s.empty() << endl;

    return 0;
}
