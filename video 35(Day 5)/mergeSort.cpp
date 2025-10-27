#include<iostream>
using namespace std;

// Merges two sorted halves into one sorted array
void merge(int *arr, int s, int e) {

    int mid = (s+e)/2;

    // Lengths of two subarrays
    int len1 = mid - s + 1;
    int len2 = e - mid;

    // Create temporary arrays
    int *first = new int[len1];
    int *second = new int[len2];

    // Copy left half into first[]
    int mainArrayIndex = s;
    for(int i=0; i<len1; i++) {
        first[i] = arr[mainArrayIndex++];
    }

   // Copy right half into second[]
    mainArrayIndex = mid+1;
    for(int i=0; i<len2; i++) {
        second[i] = arr[mainArrayIndex++];
    }

   // Merge two sorted arrays: first[] and second[]    
    int index1 = 0;
    int index2 = 0;
    mainArrayIndex = s;

    while(index1 < len1 && index2 < len2) {
        if(first[index1] < second[index2]) {
            arr[mainArrayIndex++] = first[index1++];
        }
        else{
            arr[mainArrayIndex++] = second[index2++];
        }
    }   
    /*This part merges both arrays (first[] and second[]) only as long as both have elements left.
    But what happens after one of them finishes?*/


    // Copy any remaining elements from first[]
    while(index1 < len1) {
        arr[mainArrayIndex++] = first[index1++];
    }
    /*This loop runs if elements are still left in the first (left) subarray.
    👉 Meaning: second[] is finished, but first[] still has elements.*/


    // Copy any remaining elements from second[]
    while(index2 < len2 ) {
        arr[mainArrayIndex++] = second[index2++];
    }
    /*This loop runs if elements are still left in the second (right) subarray.
    👉 Meaning: first[] is finished, but second[] still has elements.*/
    delete []first;
    delete []second;

}

void mergeSort(int *arr, int s, int e) {

    // Base case: if subarray has 1 or 0 elements, it's already sorted
    if(s >= e) {
        return;
    }
    
    int mid = (s+e)/2;

     // Sort left part
    mergeSort(arr, s, mid);
    
     // Sort right part
    mergeSort(arr, mid+1, e);

    // Merge the sorted halves
    merge(arr, s, e);

}

int main() {

    int arr[15] = {3,7,0,1,5,8,3,2,34,66,87,23,12,12,12};
    int n = 15;

    mergeSort(arr, 0, n-1);

    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    } cout << endl;
}