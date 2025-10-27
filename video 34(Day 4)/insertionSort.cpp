#include <iostream>
using namespace std;

// Recursive function to perform insertion sort
void sort(int arr[], int n) {
    // Base case: array of size 0 or 1 is already sorted
    if (n <= 1)
        return;

    // Sort the first n-1 elements
    sort(arr, n - 1);

    // Insert the last element at its correct position in sorted array
    int last = arr[n - 1];
    int j = n - 2;

    // Move elements that are greater than 'last' one position ahead
    while (j >= 0 && arr[j] > last) {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = last;
}

int main() {
    int arr[] = {0, 8, 1, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
