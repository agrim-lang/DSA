#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int kthLargest(vector<int> &arr, int k) {
    priority_queue<int, vector<int>, greater<int>> pq; // Min Heap
    for (int i = 0; i < k; i++) {
        pq.push(arr[i]);
    }
    for (int i = k; i < arr.size(); i++) {
        if (pq.top() < arr[i]) {
            pq.pop();
            pq.push(arr[i]);
        }
    }
    return pq.top();
}
int main() {
    vector<int> arr = {7, 10, 4, 3, 20, 15};
    int k = 3;

    int result = kthLargest(arr, k);
    cout << k << "rd largest element is: " << result << endl;
}
/*
📌 Example for k = 3 on {7, 10, 4, 3, 20, 15}:

| Step | i | Element | Heap (after)                            |
| ---- | - | ------- | --------------------------------------- |
| 1    | 0 | 7       |  [7]                                    |
| 2    | 1 | 10      |  [7, 10]                                |
| 3    | 2 | 4       |  [4, 10, 7]                             |
| 4    | 3 | 3       |  3 < 4 → skip                           |
| 5    | 4 | 20      |  20 > 4 → pop 4, push 20 → [7, 10, 20]  |
| 6    | 5 | 15      |  15 > 7 → pop 7, push 15 → [10, 20, 15] |

🔚 Final Answer = pq.top() = 10 → 3rd largest element

🕒 Time Complexity:  O(n log k)
🧠 Space Complexity: O(k)

*/