#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void heapSort(vector<int>& arr)
{
    priority_queue<int, vector<int>, greater<int>> pq;

    // Insert all elements into Min Heap
    for (int x : arr)
        pq.push(x);

    // Extract elements in sorted order
    int i = 0;
    while (!pq.empty())
    {
        arr[i] = pq.top();
        pq.pop();
        i++;
    }
}

int main()
{
    vector<int> arr = {9, 4, 3, 8, 10, 2, 5};

    heapSort(arr);

    cout << "Sorted Array: ";

    for (int x : arr)
        cout << x << " ";

    return 0;
}