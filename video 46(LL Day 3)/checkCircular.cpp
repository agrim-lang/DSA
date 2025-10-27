#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

bool isCircular(Node* head) {
    if (head == NULL || head->next == NULL) return false;

    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next; 
        fast = fast->next->next;    

        if (slow == fast) return true;
    }

    return false;
}

int main() {
    int n;
    cout<<"Enter the value of n:";
    cin >> n;

    if (n == 0) {
        cout << "LL is Circular." << endl;
        return 0;
    }

    int* arr = new int[n];
    // Dynamically allocate an integer array of size 'n' on the heap
    // This array will be used to store the values (data) entered by the user
    // Example: if input is 1 2 3 4 5 1, then arr[0]=1, arr[1]=2, ..., arr[5]=1
    Node** nodeArr = new Node*[n];
    // Dynamically allocate an array of pointers to Node objects, of size 'n'
    // This will store the address of each node we create while building the linked list
    // It helps us remember each node's position so we can reconnect the last node
    // back to any previous node (by index) if a value matches, to make the list circular

    cout<<"Enter the array:";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Node* head = new Node(arr[0]);
    // arr[0] is 1, so we create a node with value 1.
    // new Node(arr[0]) calls the constructor → creates a new Node on the heap with:
    // data = 1
    // next = NULL
    // The address of this new node is stored in pointer head.
    nodeArr[0] = head;
    // nodeArr[0] stores the address of the first node.
    // This is useful if we need to come back to it later (e.g., to form a circular link).
    Node* tail = head;
    // tail is initialized to point to the same node as head.
    // tail helps you keep track of the last node in the list as you build it.
    // As we add new nodes in the loop, we'll update tail to always point to the newest node.

    for (int i = 1; i < n; i++) {
        Node* newNode = new Node(arr[i]);
        nodeArr[i] = newNode;
        tail->next = newNode;
        tail = newNode;
    }
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] == arr[n - 1]) {
            tail->next = nodeArr[i];
            cout << "Last node connected to node with value " << arr[i] << endl;
            break;
        }
    }
    if (isCircular(head)) {
        cout << "LL is Circular." << endl;
    } else {
        cout << "LL is not Circular." << endl;
    }
    delete[] arr;
    delete[] nodeArr;
}