#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Node class for Linked List
class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Comparator for min-heap
class Compare {
public:
    bool operator()(Node* a, Node* b) {
        return a->data > b->data; // Min-heap
    }
};

// Merge k sorted linked lists
Node* mergeKLists(vector<Node*> &listArray) {
    priority_queue<Node*, vector<Node*>, Compare> minHeap;

    // Push head of each list into the minHeap
    for (int i = 0; i < listArray.size(); i++) {
        if (listArray[i] != NULL) {
            minHeap.push(listArray[i]);
        }
    }

    Node* dummy = new Node(-1);
    Node* tail = dummy;

    while (!minHeap.empty()) {
        Node* topNode = minHeap.top();
        minHeap.pop();

        tail->next = topNode;
        tail = topNode;

        if (topNode->next != NULL) {
            minHeap.push(topNode->next);
        }
    }

    return dummy->next;
}

// Function to print the linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// MAIN FUNCTION
int main() {
    int k; // Number of linked lists                                   // Enter number of linked lists: 3
    cout << "Enter number of linked lists: ";                          // Enter number of elements in list 1: 3
    cin >> k;                                                          // Enter elements: 4 6 8
                                                                       // Enter number of elements in list 2: 3
    vector<Node*> listArray;                                           // Enter elements: 2 5 7
                                                                       // Enter number of elements in list 3: 2
    for (int i = 0; i < k; i++) {                                      // Enter elements: 1 9
        int n;
        cout << "Enter number of elements in list " << i + 1 << ": ";  
        cin >> n;

        Node* head = NULL;
        Node* tail = NULL;

        cout << "Enter elements: ";
        for (int j = 0; j < n; j++) {
            int val;                   
            cin >> val;
            Node* newNode = new Node(val);
            if (head == NULL) {
                head = newNode;
                tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }

        listArray.push_back(head);
    }

    Node* mergedHead = mergeKLists(listArray);

    cout << "Merged Sorted Linked List: ";
    printList(mergedHead); // Merged Sorted Linked List: 1 2 4 5 6 7 8 9
}