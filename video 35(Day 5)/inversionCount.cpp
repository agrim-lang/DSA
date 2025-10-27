#include<iostream>
using namespace std;

// Merges two sorted halves into one sorted array and counts inversions
long long merge(int *arr, int s, int e) {
    int mid = (s + e) / 2;

    // Lengths of left and right subarrays
    int len1 = mid - s + 1;
    int len2 = e - mid;

    // Create temporary arrays
    int *first = new int[len1];
    int *second = new int[len2];

    // Copy left half into first[]
    int mainArrayIndex = s;
    for (int i = 0; i < len1; i++) {
        first[i] = arr[mainArrayIndex++];
    }

    // Copy right half into second[]
    mainArrayIndex = mid + 1;
    for (int i = 0; i < len2; i++) {
        second[i] = arr[mainArrayIndex++];
    }

    // Merge the two sorted halves and count inversions
    int index1 = 0;
    int index2 = 0;
    mainArrayIndex = s;
    long long invCount = 0;  // Counter for inversion pairs

    while (index1 < len1 && index2 < len2) {
        if (first[index1] <= second[index2]) {
            // No inversion, copy smaller element
            arr[mainArrayIndex++] = first[index1++];
        } else {
            // Inversion found: all remaining elements in first[] are > second[index2]
            arr[mainArrayIndex++] = second[index2++];
            invCount += (len1 - index1);  // Count of inversions = remaining elements in first[]
        }
    }

    // Copy any remaining elements from first[]
    while (index1 < len1) {
        arr[mainArrayIndex++] = first[index1++];
    }

    // Copy any remaining elements from second[]
    while (index2 < len2) {
        arr[mainArrayIndex++] = second[index2++];
    }

    // Free allocated memory
    delete[] first;
    delete[] second;

    return invCount;
}

// Merge Sort that counts inversion pairs
long long mergeSort(int *arr, int s, int e) {
    // Base case: array of size 1 or 0 has no inversions
    if (s >= e) {
        return 0;
    }

    int mid = (s + e) / 2;
    long long invCount = 0;

    // Recursively sort left half and count inversions
    invCount += mergeSort(arr, s, mid);

    // Recursively sort right half and count inversions
    invCount += mergeSort(arr, mid + 1, e);

    // Merge two halves and count cross inversions
    invCount += merge(arr, s, e);

    return invCount;
}

int main() {
    int arr[4] = {4, 3, 2, 1};
    int n = 4;

    // Call mergeSort to sort and count inversions
    long long inversionCount = mergeSort(arr, 0, n - 1);

    // Output sorted array
    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Output total inversion count
    cout << "Total Inversion Count: " << inversionCount << endl;

    return 0;
}