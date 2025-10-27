#include<iostream>
using namespace std;

int getMin(int *arr,int start,int n){
    int minIndex=start;
    for(int i=start+1;i<n;i++){
        if(arr[i]<arr[minIndex]){
            minIndex=i;
        }
    }
    return minIndex;
}

void sort(int arr[], int start, int n) {
    // Base case: If we've reached the end of the array
    if (start >= n - 1) {
        return;
    }

    // Find index of the minimum element in the unsorted part
    int minIndex = getMin(arr, start, n);

    // Swap it with the first unsorted element
    if (minIndex != start) {
        swap(arr[start], arr[minIndex]);
    }

    // Recurse for the remaining part of the array
    sort(arr, start + 1, n);
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, 0, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}