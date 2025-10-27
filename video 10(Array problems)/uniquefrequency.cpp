#include<iostream>
using namespace std;

int main() {
    int arr[] = {-3,0,1,-3,1,1,1,-3,10,0};  // Example array
    int n = sizeof(arr) / sizeof(arr[0]); // Length of array

    int freqArr[100] = {0};  
    // freqArr: all 0s → used to store frequency of values
    bool counted[100] = {false};
    // counted: all false → tracks whether element at that index has been counted

    // Step 1: Count frequencies of each number
    for(int i = 0; i < n; i++) {
        int count = 1;
        if(counted[i] == true)
            continue;

        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
                counted[j] = true;  // Mark this index so we don't count again
            }
        }
        freqArr[i] = count;
        counted[i] = true;
    }

    // Step 2: Check if frequencies are unique
    for(int i = 0; i < n; i++) {
        if(freqArr[i] == 0) continue;

        for(int j = i + 1; j < n; j++) {
            if(freqArr[i] == freqArr[j]) {
                cout << "false";
                return 0;
            }
        }
    }

    cout << "true";
    return 0;
}