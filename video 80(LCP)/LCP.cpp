#include <iostream>
#include <vector>
#include <string>
using namespace std;

string longestCommonPrefix(vector<string> &arr, int n)
{
    string ans = "";

    // Traverse characters of the first string
    for (int i = 0; i < arr[0].length(); i++) {
        char ch = arr[0][i]; // current character
        bool match = true;

        // Compare this character with all other strings
        for (int j = 1; j < n; j++) {
            // If current string is shorter OR char mismatch
            if (arr[j].size() <= i || arr[j][i] != ch) {
                match = false;
                break;
            }
        }

        // If mismatch found, stop
        if (match == false) {
            break;
        }
        else {
            ans.push_back(ch);
        }
    }
    return ans;
}

int main() {
    // Fixed input
    vector<string> arr = {"coding", "code", "coder", "codex"};
    int n = arr.size();

    string result = longestCommonPrefix(arr, n);
    cout << "Longest Common Prefix: " << result << endl;
}
/*
| Step | Outer Loop `i` | `arr[0][i]` (`ch`) | Inner Loop Start | `j` | `arr[j]` | `arr[j].size()` | Condition Checked                                                  | Result   | `match` After Check | `ans` Before | Action Taken                    |
| ---- | -------------- | ------------------ | ---------------- | --- | -------- | --------------- | ------------------------------------------------------------------ | -------- | ------------------- | ------------ | ------------------------------- |
| 1    | 0              | 'c'                | Yes              | 1   | "code"   | 4               | size=4 > i=0? yes, arr\[1]\[0]='c' == 'c'? yes                     | match OK | true                | ""           | Continue inner loop             |
| 2    | 0              | 'c'                |                  | 2   | "coder"  | 5               | size=5 > i=0? yes, arr\[2]\[0]='c' == 'c'? yes                     | match OK | true                | ""           | Continue inner loop             |
| 3    | 0              | 'c'                |                  | 3   | "codex"  | 5               | size=5 > i=0? yes, arr\[3]\[0]='c' == 'c'? yes                     | match OK | true                | ""           | End of inner loop (all matched) |
| 4    | 0              | 'c'                | End Inner Loop   | -   | -        | -               | -                                                                  | -        | true                | ""           | Push 'c' → ans = "c"            |
| 5    | 1              | 'o'                | Yes              | 1   | "code"   | 4               | size=4 > i=1? yes, arr\[1]\[1]='o' == 'o'? yes                     | match OK | true                | "c"          | Continue inner loop             |
| 6    | 1              | 'o'                |                  | 2   | "coder"  | 5               | size=5 > i=1? yes, arr\[2]\[1]='o' == 'o'? yes                     | match OK | true                | "c"          | Continue inner loop             |
| 7    | 1              | 'o'                |                  | 3   | "codex"  | 5               | size=5 > i=1? yes, arr\[3]\[1]='o' == 'o'? yes                     | match OK | true                | "c"          | End of inner loop (all matched) |
| 8    | 1              | 'o'                | End Inner Loop   | -   | -        | -               | -                                                                  | -        | true                | "c"          | Push 'o' → ans = "co"           |
| 9    | 2              | 'd'                | Yes              | 1   | "code"   | 4               | size=4 > i=2? yes, arr\[1]\[2]='d' == 'd'? yes                     | match OK | true                | "co"         | Continue inner loop             |
| 10   | 2              | 'd'                |                  | 2   | "coder"  | 5               | size=5 > i=2? yes, arr\[2]\[2]='d' == 'd'? yes                     | match OK | true                | "co"         | Continue inner loop             |
| 11   | 2              | 'd'                |                  | 3   | "codex"  | 5               | size=5 > i=2? yes, arr\[3]\[2]='d' == 'd'? yes                     | match OK | true                | "co"         | End of inner loop (all matched) |
| 12   | 2              | 'd'                | End Inner Loop   | -   | -        | -               | -                                                                  | -        | true                | "co"         | Push 'd' → ans = "cod"          |
| 13   | 3              | 'i'                | Yes              | 1   | "code"   | 4               | size=4 > i=3? yes, arr\[1]\[3]='e' == 'i'? **no** (mismatch found) | mismatch | false               | "cod"        | Break inner loop immediately    |
| 14   | 3              | 'i'                | End Inner Loop   | -   | -        | -               | match == false? yes → break outer loop                             | -        | false               | "cod"        | Outer loop exits                |
| 15   | -              | -                  | -                | -   | -        | -               | -                                                                  | -        | -                   | "cod"        | Return "cod"                    |

✅ Final Complexity:
Time:Worst: O(N × M),Best: O(N)
Space: O(M)
N = number of strings (n in your code)
M = length of the first string (arr[0].length()), worst-case length of LCP to check

*/