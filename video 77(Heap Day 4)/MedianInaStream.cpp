#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int signum(int a, int b) {
    if (a == b) return 0;
    return (a > b) ? 1 : -1;
}

int getMedian(priority_queue<int> &maxHeap, priority_queue<int, vector<int>, greater<int>> &minHeap, int element, int median) {
    switch (signum(maxHeap.size(), minHeap.size())) {
        case 0:  // Both heaps are equal size
            if (element < median) {
                maxHeap.push(element);
                median = maxHeap.top();
            } else {
                minHeap.push(element);
                median = minHeap.top();
            }
            break;

        case 1:  // MaxHeap > MinHeap
            if (element < median) {
                minHeap.push(maxHeap.top());
                maxHeap.pop();
                maxHeap.push(element);
            } else {
                minHeap.push(element);
            }
            median = (maxHeap.top() + minHeap.top()) / 2;
            break;

        case -1: // MinHeap > MaxHeap
            if (element < median) {
                maxHeap.push(element);
            } else {
                maxHeap.push(minHeap.top());
                minHeap.pop();
                minHeap.push(element);
            }
            median = (maxHeap.top() + minHeap.top()) / 2;
            break;
            
    }
    return median;
}

vector<int> findMedian(vector<int> &arr, int n) {
    vector<int> result;
    priority_queue<int> maxHeap;  // Left
    priority_queue<int, vector<int>, greater<int>> minHeap;  // Right

    int median = arr[0];
    result.push_back(median);
    maxHeap.push(arr[0]);

    for (int i = 1; i < n; i++) {
        median = getMedian(maxHeap, minHeap, arr[i], median);
        result.push_back(median);
    }

    return result;
}
int main() {
    // Input array
    vector<int> arr = {5, 15, 1, 3};
    int n = arr.size();

    // Call findMedian function
    vector<int> medians = findMedian(arr, n);

    // Print the medians
    cout << "Medians after each insertion:" << endl;
    for (int i = 0; i < medians.size(); i++) {
        cout << medians[i] << " ";
    }
    cout << endl;
}