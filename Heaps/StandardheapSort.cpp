#include<iostream>
using namespace std;

void heapify(vector<int>&arr, int n, int i){
    // initialise largest as root
    largest = i;

    //left index = 2*i + 1
    int l = 2*i + 1;
    int r = 2*i + 2;

    if(l < n && arr[l] > arr[largest]) 
        largest = l;

    if(r < n && arr[r] > arr[largest]) 
        largest = r;

    if(largest != i){
        swap(arr[i], arr[largest]);

        heapify(arr,n,largest);
    }
}

void heapSort(vector<int>& arr){
    int n = arr.size();

    for(int i = n/2 - 1; i >= 0; i)
        heapify(arr,n,i);

    for (int i = n - 1; i > 0; i--) {
        // Move current root to end
        swap(arr[0], arr[i]);
        // Call max heapify on the reduced heap
        heapify(arr, i, 0);
    }
}

void printArray(vector<int>& arr){
    for (int i = 0; i < arr.size(); ++i)
        cout << arr[i] << " ";
    cout << "\n";
}


int main(){
    vector<int> arr = { 9, 4, 3, 8, 10, 2, 5 };
    // Function call
    heapSort(arr);
    cout << "Sorted array is \n";
    printArray(arr);
}