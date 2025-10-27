#include<iostream>
using namespace std;

// Partition function that places the pivot at its correct position
int partition( int arr[], int s, int e) {

    int pivot = arr[s]; // Choosing the first element as pivot

    // Count how many elements are less than or equal to pivot
    int cnt = 0;
    for(int i = s+1; i<=e; i++) {
        if(arr[i] <=pivot) {
            cnt++;
        }
    }

   // Find the correct index for pivot
    int pivotIndex = s + cnt;
    // Place pivot at its correct position
    swap(arr[pivotIndex], arr[s]);

    // Rearranging elements around the pivot
    int i = s, j = e;

    while(i < pivotIndex && j > pivotIndex) {

        // Move i forward until finding an element greater than pivot
        while(arr[i] <= pivot) 
        {
            i++;
        }

        // Move j backward until finding an element less than or equal to pivot
        while(arr[j] > pivot) {
            j--;
        }

        // Swap if both i and j are on the wrong side of pivot
        if(i < pivotIndex && j > pivotIndex) {
            swap(arr[i++], arr[j--]);
        }
    }
    // Return the index where pivot is placed
    return pivotIndex;

}

void quickSort(int arr[], int s, int e) {

   // Base case: when array has one or no element
    if(s >= e) 
        return ;

    // Partition the array and get the pivot index
    int p = partition(arr, s, e);

     // Recursively sort the left part
    quickSort(arr, s, p-1);

    // Recursively sort the right part
    quickSort(arr, p+1, e);

}
int main() {

    int arr[5] = {10,80,30,90,40};
    int n = 5;

    quickSort(arr, 0, n-1);

    for(int i=0; i<n; i++) 
    {
        cout << arr[i] << " ";
    } cout << endl;

}