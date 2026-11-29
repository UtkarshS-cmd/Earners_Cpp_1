#include <iostream> 
#include <vector>   
#include <cstdlib>  

using namespace std;

void indexedSequentialSearch(int arr[], int n, int k) {
    const int GN = 3; 
    
    int elements[GN], indices[GN]; 
    int i, set = 0;
    int j = 0, ind = 0, start, end;

    for (i = 0; i < n; i += GN) { 
        elements[ind] = arr[i];
        indices[ind] = i;
        ind++;
        if (ind >= GN) {
            break; 
        }
    }

    if (k < elements[0]) {
        cout << "Not found" << endl; 
        exit(0); 
    } else {
        for (i = 1; i <= ind; i++) {
            if (k <= elements[i]) {
                start = indices[i - 1];
                end = indices[i];
                set = 1; 
                break;
            }
        }
    }

    if (set == 0) {
        start = indices[ind - 1]; 
        end = n; 
    }

    for (i = start; i < end; i++) {
        if (k == arr[i]) {
            j = 1; 
            break;
        }
    }

    if (j == 1) {
        cout << "Found at index " << i << endl;
    } else {
        cout << "Not found" << endl;
    }
}

int main() {
    int arr[] = {6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 8;
    
    indexedSequentialSearch(arr, n, k);

    return 0; 
}