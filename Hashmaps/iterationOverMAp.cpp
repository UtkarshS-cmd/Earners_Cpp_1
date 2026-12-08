#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<int, string> students = {
        {3, "Aman"},
        {1, "Utkarsh"},
        {2, "Rahul"}
    };

    cout << "Range-based iteration:\n";
    for (const auto& entry : students) {
        cout << entry.first << " -> " << entry.second << '\n';
    }

    cout << "\nIterator-based iteration:\n";
    for (auto it = students.begin(); it != students.end(); ++it) {
        cout << it->first << " -> " << it->second << '\n';
    }

    return 0;
}