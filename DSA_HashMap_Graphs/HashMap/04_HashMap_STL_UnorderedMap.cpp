#include <bits/stdc++.h>
using namespace std;

// STL HashMap equivalent in C++: unordered_map.
int main() {
    unordered_map<string, int> marks;

    // INSERT / UPDATE
    marks["Aman"] = 85;
    marks["Riya"] = 92;
    marks.insert({"Kabir", 78});
    marks["Aman"] = 90;

    // TRAVERSAL
    for (auto p : marks)
        cout << p.first << " -> " << p.second << '\n';

    // SEARCH
    auto it = marks.find("Riya");
    if (it != marks.end())
        cout << "Riya's marks: " << it->second << '\n';

    // COUNT and DELETE
    cout << "Aman exists? " << marks.count("Aman") << '\n';
    marks.erase("Kabir");

    cout << "Size: " << marks.size() << '\n';
    cout << "Empty? " << (marks.empty() ? "Yes" : "No") << '\n';
    return 0;
}

// unordered_map uses hashing; order is not sorted.
// Average insert/search/delete: O(1), worst case: O(n).
