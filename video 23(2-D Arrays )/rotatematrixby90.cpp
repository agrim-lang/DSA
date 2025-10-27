#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

void rotate(vector<vector<int>>& matrix) {
    int n = matrix.size();

    // Step 1: Transpose
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    // Step 2: Reverse each row
    for(int i = 0; i < n; i++){
        reverse(matrix[i].begin(), matrix[i].end());
    }
    // Print rotated matrix
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
int main(){
    vector<vector<int>> arr ={{5,1,9,11},{2,4,8,10},{13,3,6,7},{15,14,12,16}};
    rotate(arr);
}
/*                                🔁 Step 1: Transpose the matrix
                        (Swap matrix[i][j] with matrix[j][i] for all i < j)

[                               [
  [1, 2, 3],                      [1, 4, 7],
  [4, 5, 6],  -------------->     [2, 5, 8],
  [7, 8, 9]    Transpose          [3, 6, 9]
]                               ]
                                🔁 Step 2: Reverse each row

[
  [1, 4, 7]  ------>  [7, 4, 1],
  [2, 5, 8]  ------>  [8, 5, 2],
  [3, 6, 9]  ------>  [9, 6, 3]
]
*/

/*                        👇 Why j = i + 1 instead of j = 0?
Example:[ [1, 2, 3],
          [4, 5, 6],
          [7, 8, 9] ]

When i = 0:
j = 1: swap(0,1) with (1,0) → swap(2,4)
j = 2: swap(0,2) with (2,0) → swap(3,7)

When i = 1:
j = 2: swap(1,2) with (2,1) → swap(6,8)

We don’t need:
j = 0 when i = 1 → already swapped during i = 0
j = 1 or j = 0 when i = 2 → already swapped

                        ✅ Summary
We start j from i + 1 to:
Avoid diagonal swaps.
Avoid duplicate swaps.
Improve efficiency. */