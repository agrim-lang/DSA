#include <iostream>
#include <vector>
using namespace std;

// Function to heapify a subtree rooted at index i
void heapify(vector<int> &arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;  // Left child index
    int right = 2 * i + 2; // Right child index

    // Check if left child is greater than root
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // Check if right child is greater than the current largest
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // If largest is not root, swap and continue heapifying
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

// Function to merge two max heaps
vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
    vector<int> merged;

    // Step 1: Combine both arrays using open form
    for (int i = 0; i < n; i++) merged.push_back(a[i]);
    for (int i = 0; i < m; i++) merged.push_back(b[i]);

    int size = merged.size();

    // Step 2: Build max heap using bottom-up heapify
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(merged, size, i);
    }

    return merged;
}

// Utility function to print a heap using open form
void printHeap(const vector<int> &heap) {
    for (int i = 0; i < heap.size(); i++) {
        cout << heap[i] << " ";
    }
    cout << endl;
}

int main() {
    // Input arrays
    vector<int> a = {10, 5, 6, 2};
    vector<int> b = {12, 7, 9};
    int n = a.size();
    int m = b.size();

    // Merge and print result
    vector<int> mergedHeap = mergeHeaps(a, b, n, m);
    cout << "Merged Max Heap:\n";
    printHeap(mergedHeap);
}
/*
✅ Dry Run in Tabular Format

| **Step**           | **Index** | **Action**                              | **Array State**           |
| ------------------ | --------- | --------------------------------------- | ------------------------- |
| Combine arrays     | –         | a + b                                   | `[10, 5, 6, 2, 12, 7, 9]` |
| Start heapify      | –         | Build heap from index `(n+m)/2 - 1 = 2` |                           |
| Heapify            | 2         | Left=5 (7), Right=6 (9), Swap with 9    | `[10, 5, 9, 2, 12, 7, 6]` |
| Heapify (recurse)  | 6         | No children, stop                       | `[10, 5, 9, 2, 12, 7, 6]` |
| Heapify            | 1         | Left=3 (2), Right=4 (12), Swap with 12  | `[10, 12, 9, 2, 5, 7, 6]` |
| Heapify (recurse)  | 4         | No children, stop                       | `[10, 12, 9, 2, 5, 7, 6]` |
| Heapify            | 0         | Left=1 (12), Right=2 (9), Swap with 12  | `[12, 10, 9, 2, 5, 7, 6]` |
| Heapify (recurse)  | 1         | Left=3 (2), Right=4 (5), no swap        | `[12, 10, 9, 2, 5, 7, 6]` |
| **Final Max Heap** | –         | Heap built successfully                 | `[12, 10, 9, 2, 5, 7, 6]` |

Time Complexity: O(n + m) — for merging arrays and building the heap.
Space Complexity: O(n + m) — for storing the merged array.

*/