#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int kthSmallest(vector<int> &arr, int k) {
    int n = arr.size();
    priority_queue<int> pq;
    for (int i = 0; i < k; i++) {
        pq.push(arr[i]);
    }
    for (int i = k; i < n; i++) {
        if (pq.top() > arr[i]) {
            pq.pop();
            pq.push(arr[i]);
        }
    }
    int ans = pq.top();
    return ans;
}

int main() {
    vector<int> arr = {7, 10, 4, 3, 20, 15};
    int k = 3;

    int result = kthSmallest(arr, k);
    cout << k << "rd smallest element is: " << result << endl;
}
/*

🔢 Step 1: Insert First k Elements (Index 1 to k)

| Step | i (1-based) | Inserted Element | Max Heap Top (`pq.top()`) | Max Heap Content (after insertion) |
| ---- | ----------- | ---------------- | ------------------------- | ---------------------------------- |
| 1    | 1           | 7                | 7                         |  [7]                               |
| 2    | 2           | 10               | 10                        |  [10, 7]                           |
| 3    | 3           | 4                | 10                        |  [10, 7, 4]                        |

🔁 Step 2: Traverse Remaining Elements (Index k+1 to n)

| Step | i (1-based) | Current Element | Max Heap Top | Comparison | Action         | Heap After Operation |
| ---- | ----------- | --------------- | ------------ | ---------- | -------------- | -------------------- |
| 4    | 4           | 3               | 10           | 3 < 10     | Pop 10, Push 3 |  [7, 4, 3]           |
| 5    | 5           | 20              | 7            | 20 > 7     | Do nothing     |  [7, 4, 3]           |
| 6    | 6           | 15              | 7            | 15 > 7     | Do nothing     |  [7, 4, 3]           |

🧾 Final Output:3rd smallest element is: 7

🕒 Time Complexity: O(n log k)
🧠 Space Complexity: O(k)

*/