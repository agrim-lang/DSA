#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int getKthLargest(vector<int> &arr, int k)
{
	int n = arr.size();
	vector<int> Storeans;
	for (int i = 0; i < n; i++) {
		int sum = 0;
		for (int j = i; j < n; j++) {
			sum = sum + arr[j];
			Storeans.push_back(sum);
		}
	}
	sort(Storeans.begin(), Storeans.end());
	return Storeans[Storeans.size() - k];
}

int main() {
	// Hardcoded input
	vector<int> arr = {1, 2, 3, 4};  // Example array
	int k = 3;  // Example k

	int result = getKthLargest(arr, k);
	cout << "The " << k << "rd largest subarray sum is: " << result << endl;
}
/*
| `i` | `j` | Subarray      | Sum | `Storeans` after this step       |
| --- | --- | ------------- | --- | -------------------------------- |
| 0   | 0   | \[1]          | 1   | \[1]                             |
| 0   | 1   | \[1, 2]       | 3   | \[1, 3]                          |
| 0   | 2   | \[1, 2, 3]    | 6   | \[1, 3, 6]                       |
| 0   | 3   | \[1, 2, 3, 4] | 10  | \[1, 3, 6, 10]                   |
| 1   | 1   | \[2]          | 2   | \[1, 3, 6, 10, 2]                |
| 1   | 2   | \[2, 3]       | 5   | \[1, 3, 6, 10, 2, 5]             |
| 1   | 3   | \[2, 3, 4]    | 9   | \[1, 3, 6, 10, 2, 5, 9]          |
| 2   | 2   | \[3]          | 3   | \[1, 3, 6, 10, 2, 5, 9, 3]       |
| 2   | 3   | \[3, 4]       | 7   | \[1, 3, 6, 10, 2, 5, 9, 3, 7]    |
| 3   | 3   | \[4]          | 4   | \[1, 3, 6, 10, 2, 5, 9, 3, 7, 4] |

📦 Final Storeans before sorting:[1, 3, 6, 10, 2, 5, 9, 3, 7, 4]
🔢 After sorting:[1, 2, 3, 3, 4, 5, 6, 7, 9, 10]
Now, 3rd largest is at index: size - k = 10 - 3 = 7, which is 7.

Time Complexity: O(n² log n)
Space Complexity: O(n²)
*/