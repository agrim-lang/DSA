#include <iostream>
#include <vector>
#include <queue> // For priority_queue
using namespace std;

int getKthLargest(vector<int>& arr, int k) {
    int n = arr.size();
    priority_queue<int, vector<int>, greater<int>> minHeap; // Min-heap

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];

            if (minHeap.size() < k) {
                minHeap.push(sum);
            } else if (sum > minHeap.top()) {
                minHeap.pop();
                minHeap.push(sum);
            }
        }
    }

    return minHeap.top(); // kth largest
}

int main() {
    vector<int> arr = {1, 2, 3, 4};
    int k = 3;

    int result = getKthLargest(arr, k);
    cout << "The " << k << "rd largest subarray sum is: " << result << endl;
    return 0;
}
/*
| `i` | `j` | Subarray   | `sum` | Action                  | MinHeap (Top = kth largest so far) |
| --- | --- | ---------- | ----- | ----------------------- | ---------------------------------- |
| 0   | 0   | \[1]       | 1     | Push (size < k)         | \[1]                               |
| 0   | 1   | \[1,2]     | 3     | Push (size < k)         | \[1, 3]                            |
| 0   | 2   | \[1,2,3]   | 6     | Push (size < k)         | \[1, 3, 6]                         |
| 0   | 3   | \[1,2,3,4] | 10    | Pop 1, Push 10 (10 > 1) | \[3, 6, 10]                        |
| 1   | 1   | \[2]       | 2     | Skip (2 < 3)            | \[3, 6, 10]                        |
| 1   | 2   | \[2,3]     | 5     | Pop 3, Push 5 (5 > 3)   | \[5, 10, 6]                        |
| 1   | 3   | \[2,3,4]   | 9     | Pop 5, Push 9 (9 > 5)   | \[6, 10, 9]                        |
| 2   | 2   | \[3]       | 3     | Skip (3 < 6)            | \[6, 10, 9]                        |
| 2   | 3   | \[3,4]     | 7     | Pop 6, Push 7 (7 > 6)   | \[7, 10, 9]                        |
| 3   | 3   | \[4]       | 4     | Skip (4 < 7)            | \[7, 10, 9]                        |

🧠 Final Heap State:
Heap contains the top 3 largest subarray sums: [7, 10, 9]
Top (min) = 7 → This is the 3rd largest subarray sum

Time Complexity: O(n² log k)
Space Complexity: O(k)

*/