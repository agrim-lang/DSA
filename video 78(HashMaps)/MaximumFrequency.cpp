#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int maximumFrequency(vector<int>& arr, int n) {
    unordered_map<int, int> count;
    int maxFreq = 0;
    int maxAns = 0;

    // Count frequencies and track max frequency
    for (int i = 0; i < arr.size(); i++) {
        count[arr[i]]++;
        maxFreq = max(maxFreq, count[arr[i]]);
    }

    // Find the first element with max frequency
    for (int i = 0; i < arr.size(); i++) {
        if (count[arr[i]] == maxFreq) {
            maxAns = arr[i];
            break;
        }
    }

    return maxAns;
}
int main() {
    // Example input
    vector<int> arr = {1, 3, 2, 1, 4, 1, 3, 3};
    int n = arr.size();

    // Call the function and store the result
    int result = maximumFrequency(arr, n);

    // Print the result
    cout << "Element with maximum frequency: " << result << endl;
}