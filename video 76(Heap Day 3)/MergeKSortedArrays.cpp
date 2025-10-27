#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Define a Node to store: value, which array it belongs to, and index in that array
class Node {
public:
    int data;
    int i; // array index
    int j; // index in array

    Node(int data, int i, int j) {
        this->data = data;
        this->i = i;
        this->j = j;
    }
};

// Custom comparator for min-heap (priority_queue)
class Compare {
public:
    bool operator()(Node* a, Node* b) {
        return a->data > b->data;
    }
};

vector<int> mergeKSortedArrays(vector<vector<int>>& arr, int K) {
    priority_queue<Node*, vector<Node*>, Compare> minHeap;
    vector<int> result;

    // Step 1: Insert first element of each array into the heap
    for (int i = 0; i < K; i++) {
        if (!arr[i].empty()) {
            Node* temp = new Node(arr[i][0], i, 0);
            minHeap.push(temp);
        }
    }

    // Step 2: Process the heap
    while (!minHeap.empty()) {
        Node* topNode = minHeap.top();
        minHeap.pop();

        result.push_back(topNode->data);

        int i = topNode->i; // i = which array this element belongs to
        int j = topNode->j; // j = position inside that array

        // If there's another element in the same array, insert it
        if (j + 1 < arr[i].size()) {
            Node* next = new Node(arr[i][j + 1], i, j + 1);
            minHeap.push(next);
        }

        delete topNode; // Clean up (optional)
    }

    return result;
}

int main() {
    // Example input: 3 sorted arrays
    vector<vector<int>> arr = {
        {1, 4, 5},
        {1, 3, 4},
        {2, 6}
    };
    int K = arr.size();

    // Merge the arrays
    vector<int> mergedArray = mergeKSortedArrays(arr, K);

    // Output the result (open form loop)
    cout << "Merged Sorted Array: ";
    for (int i = 0; i < mergedArray.size(); i++) {
        cout << mergedArray[i] << " ";
    }
    cout << endl;
}