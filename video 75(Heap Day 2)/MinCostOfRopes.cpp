#include <iostream>
#include <vector>
#include <queue>  // for priority_queue
using namespace std;

// Function to find the minimum cost to connect all ropes
int minCostToConnectRopes(vector<int> &arr) {
    // Min-heap to store all rope lengths
    priority_queue<int, vector<int>, greater<int>> minHeap;

    // Step 1: Push all ropes into min-heap (open form of loop)
    for (int i = 0; i < arr.size(); i++) {
        int rope = arr[i];
        minHeap.push(rope);
    }

    int totalCost = 0;

    // Step 2: Combine two smallest ropes until only one rope remains
    while (minHeap.size() > 1) {
        int first = minHeap.top();
        minHeap.pop();

        int second = minHeap.top();
        minHeap.pop();

        int cost = first + second;
        totalCost += cost;

        // Push the combined rope back into the heap
        minHeap.push(cost);
    }

    return totalCost;
}

// Main function to test the implementation
int main() {
    vector<int> arr1 = {4, 3, 2, 6};
    cout << "Output: " << minCostToConnectRopes(arr1) << endl; // Output: 29

    vector<int> arr2 = {4, 2, 7, 6, 9};
    cout << "Output: " << minCostToConnectRopes(arr2) << endl; // Output: 62

    vector<int> arr3 = {10};
    cout << "Output: " << minCostToConnectRopes(arr3) << endl; // Output: 0
}
/*

| Step | Heap Before Operation | Ropes Picked (Min1 + Min2) | Cost This Step | Heap After Push  | Total Cost |
| ---- | --------------------- | -------------------------- | -------------- | ---------------- | ---------- |
| Init | \[2, 4, 7, 6, 9]      | -                          | -              |  [2, 4, 7, 6, 9] | 0          |
| 1    | \[2, 4, 7, 6, 9]      | 2 + 4 = 6                  | 6              |  [6, 6, 9, 7]    | 6          |
| 2    | \[6, 6, 9, 7]         | 6 + 6 = 12                 | 12             |  [7, 9, 12]      | 18         |
| 3    | \[7, 9, 12]           | 7 + 9 = 16                 | 16             |  [12, 16]        | 34         |
| 4    | \[12, 16]             | 12 + 16 = 28               | 28             |  [28]            | 62         |

 Time-O(n log n)- Each of the n-1 merge operations takes log n time 
 Space-O(n)- Min-heap stores up to n elements

*/