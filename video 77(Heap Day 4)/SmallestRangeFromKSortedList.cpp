#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

// Node class to hold element value, list index and element index in that list
class Node {
public:
    int data;
    int listIndex;
    int elementIndex;
    Node(int data, int i, int j) {
        this->data = data;
        this->listIndex = i;
        this->elementIndex = j;
    }
};

// Custom comparator for min-heap
struct compare {
    bool operator()(Node* a, Node* b) {
        return a->data > b->data;
    }
};

// Function to find the minimum range that includes at least one element from each list
pair<int, int> kSorted(vector<vector<int>>& lists, int k, int n) {
    priority_queue<Node*, vector<Node*>, compare> minHeap;
    int maxi = INT_MIN;

    // Step 1: Push first element of each list into the heap
    for (int i = 0; i < k; i++) {
        int val = lists[i][0];
        maxi = max(maxi, val);
        minHeap.push(new Node(val, i, 0));
    }

    int start = 0, end = INT_MAX;

    // Step 2: Pop min and push next from the same list
    while (!minHeap.empty()) {
        Node* temp = minHeap.top();
        minHeap.pop();
        int mini = temp->data;

        // Update the answer range
        if (maxi - mini < end - start) {
            start = mini;
            end = maxi;
        }

        int i = temp->listIndex;
        int j = temp->elementIndex;

        // If next element exists in that list, push it
        if (j + 1 < lists[i].size()) {
            int nextVal = lists[i][j + 1];
            maxi = max(maxi, nextVal);
            minHeap.push(new Node(nextVal, i, j + 1));
        } else {
            // One list is exhausted, so stop
            break;
        }
    }

    return {start, end};
}

// Main function
int main() {
    vector<vector<int>> lists = {
        {4, 10, 15, 24, 26},
        {0, 9, 12, 20},
        {5, 18, 22, 30}
    };

    int k = lists.size();
    int n = 0;

 // We want to find the maximum size among all the lists
    for (int i = 0; i < lists.size(); i++) {
    // Get the size of the i-th list and store it in a variable
    int currentSize = lists[i].size();

    // If the current list's size is greater than n, update n
    if (currentSize > n) {
        n = currentSize;
        }
    }


    pair<int, int> range = kSorted(lists, k, n);
    int rangeLength = range.second - range.first + 1;

    cout << "The minimum range that includes at least one element from each list is: ["
        << range.first << ", " << range.second << "]" << endl;

    cout << "The minimum range length that includes at least one element from each list is: "
        << rangeLength << endl;
}