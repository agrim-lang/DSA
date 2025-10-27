#include <iostream>
#include <vector>
#include <queue>  // for priority_queue
using namespace std;

class MaxHeap {
public:
    int arr[101];  // Using indices 1 to 100
    int size;

    MaxHeap() {
        size = 0;
    }

    void insert(int val) {
        if (size >= 100) {
            cout << "Heap is full!\n";
            return;
        }

        size++;
        arr[size] = val;
        int index = size;

        while (index > 1) {
            int parent = index / 2;
            if (arr[parent] < arr[index]) {  // for MaxHeap
                swap(arr[parent], arr[index]);
                index = parent;
            } else {
                break;
            }
        }
    }

    int deleteMax() {
        if (size == 0) {
            cout << "Heap is empty!\n";
            return -1;
        }

        int maxVal = arr[1];
        arr[1] = arr[size];
        size--;

        // Manual heapify logic here (no function call)
        int index = 1;
        while (index <= size) {
            int left = 2 * index;
            int right = 2 * index + 1;
            int largest = index;

            if (left <= size && arr[left] > arr[largest])
                largest = left;
            if (right <= size && arr[right] > arr[largest])
                largest = right;

            if (largest != index) {
                swap(arr[index], arr[largest]);
                index = largest;
            } else {
                break;
            }
        }

        return maxVal;
    }

    // Used in heapSort & manual heapify
    void heapify(int arr[], int size, int index) {
        while (index <= size) {
            int left = 2 * index;
            int right = 2 * index + 1;
            int largest = index;

            if (left <= size && arr[left] > arr[largest])
                largest = left;
            if (right <= size && arr[right] > arr[largest])
                largest = right;

            if (largest != index) {
                swap(arr[index], arr[largest]);
                index = largest;
            } else {
                break;
            }
        }
    }

    void heapSort() {
        // Step 1: Build max heap
        for (int i = size / 2; i >= 1; i--) {
            heapify(arr, size, i);
        }

        // Step 2: Repeatedly swap and heapify
        int originalSize = size;
        for (int i = size; i >= 2; i--) {
            swap(arr[1], arr[i]);
            size--;
            heapify(arr, size, 1);
        }

        size = originalSize;  // Restore size
    }

    void printHeap() {
        for (int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

// ===================== MAIN FUNCTION =====================

int main() {
    MaxHeap heap;

    cout << "=== STEP 1: INSERTION into Custom MaxHeap ===\n";
    vector<int> values = {30, 10, 20, 5, 15, 3, 25};
    for (int i = 0; i < values.size(); i++) {
        heap.insert(values[i]);
    }

    cout << "Heap after insertions (MaxHeap): ";
    heap.printHeap();

    cout << "\n=== STEP 2: DELETE MAX from Custom MaxHeap ===\n";
    cout << "Deleted element (MaxHeap): " << heap.deleteMax() << endl;
    cout << "Heap after deleting max: ";
    heap.printHeap();

    cout << "\n=== STEP 3: Manual Fill & Build Heap Using HEAPIFY ===\n";
    heap.arr[1] = 30;
    heap.arr[2] = 10;
    heap.arr[3] = 20;
    heap.arr[4] = 5;
    heap.arr[5] = 15;
    heap.arr[6] = 3;
    heap.arr[7] = 25;
    heap.size = 7;

    cout << "Array before heapify: ";
    heap.printHeap();

    int internalStart = heap.size / 2;
    for (int i = internalStart; i >= 1; i--) {
        heap.heapify(heap.arr, heap.size, i);
    }

    cout << "Heap after heapify: ";
    heap.printHeap();

    cout << "\n=== STEP 4: HEAP SORT using heapify() ===\n";
    heap.heapSort();

    cout << "Array after heapSort (in-place, ascending): ";
    heap.printHeap();  // Ascending order due to MaxHeap

    // =========================
    // PRIORITY QUEUE OPERATIONS
    // =========================
    cout << "\n=== STEP 5: STL priority_queue Demonstration ===\n";
    priority_queue<int> pq;  // MaxHeap by default

    vector<int> moreValues = {40, 10, 5, 60, 25};
    cout << "Inserting values into priority_queue: ";
    for (int i = 0; i < moreValues.size(); i++) {
        int val = moreValues[i];
        pq.push(val);
        cout << val << " ";
    }
    cout << endl;

    cout << "Top of priority_queue: " << pq.top() << endl;

    pq.pop();
    cout << "After one pop, top of priority_queue: " << pq.top() << endl;

    cout << "Current size of priority_queue: " << pq.size() << endl;
    cout << "Is priority_queue empty? " << (pq.empty() ? "Yes" : "No") << endl;

    cout << "Remaining elements in priority_queue (sorted order while popping): ";
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;

    cout << "Is priority_queue empty now? " << (pq.empty() ? "Yes" : "No") << endl;
}