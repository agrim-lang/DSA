#include<iostream>
using namespace std;

// Node class representing each element in the doubly circular linked list
class Node {
public:
    int data;
    Node* next; // Pointer to the next node
    Node* prev; // Pointer to the previous node

    // Constructor to initialize a node
    Node(int d) {
        this->data = d;
        this->next = NULL;
        this->prev = NULL;
        cout << "Node created with data: " << d << endl;
    }

    // Destructor to delete a node
    ~Node() {
        cout << "Node with data " << this->data << " deleted." << endl;
    }
};

// Print the list in forward direction starting from head (tail->next)
void print(Node* &tail) {
    if (tail == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    Node* temp = tail->next; // Start from head (which is tail->next)
    cout << "Current List (Forward): ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail->next); // Stop when we circle back to head
    cout << endl;
}

// Insert a node with value `d` after the node with value `element`
void insertNode(Node* &tail, int element, int d) {
    cout << "Inserting " << d << " after " << element << "..." << endl;

    // Case 1: Empty list — create a single node that points to itself
    if (tail == NULL) {
        Node* newNode = new Node(d);
        tail = newNode;
        newNode->next = newNode;
        newNode->prev = newNode;
        return;
    }

    // Case 2: Non-empty list — search for the node with data `element`
    Node* curr = tail;
    bool found = false;

    do {
        if (curr->data == element) {
            found = true;
            break;
        }
        curr = curr->next;
    } while (curr != tail); // Complete full circle if needed

    // If element is not found in the list
    if (!found && tail->data != element) {
        cout << "Element " << element << " not found. Insertion failed.\n";
        return;
    }

    // Create the new node and adjust pointers
    Node* newNode = new Node(d);
    newNode->next = curr->next;
    newNode->prev = curr;
    curr->next->prev = newNode;
    curr->next = newNode;

    // If insertion is after tail, update the tail
    if (curr == tail) {
        tail = newNode;
    }
}

// Delete a node with given value from the doubly circular linked list
void deleteNode(Node* &tail, int value) {
    cout << "Deleting node with value: " << value << "..." << endl;

    // Case 1: Empty list
    if (tail == NULL) {
        cout << "List is empty. Cannot delete.\n";
        return;
    }

    // Start from head
    Node* curr = tail->next;
    bool found = false;

    // Search for the node to delete
    do {
        if (curr->data == value) {
            found = true;
            break;
        }
        curr = curr->next;
    } while (curr != tail->next); // Loop until full circle

    // If not found
    if (!found) {
        cout << "Value " << value << " not found in the list.\n";
        return;
    }

    // Case 2: Only one node in the list
    if (curr->next == curr && curr->prev == curr) {
        tail = NULL;
    } else {
        // Bypass the node to delete
        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        // If we're deleting the tail, update tail to previous node
        if (curr == tail) {
            tail = curr->prev;
        }
    }

    // Remove dangling pointers and free memory
    curr->next = NULL;
    curr->prev = NULL;
    delete curr;
}

// Main function to test the doubly circular linked list
int main() {
    Node* tail = NULL;

    insertNode(tail, 5, 3);     // First insertion — creates circular list with one node
    print(tail);

    insertNode(tail, 3, 5);     // Insert 5 after 3
    print(tail);

    insertNode(tail, 5, 7);     // Insert 7 after 5
    print(tail);

    insertNode(tail, 7, 9);     // Insert 9 after 7
    print(tail);

    insertNode(tail, 5, 6);     // Insert 6 after 5 (middle insertion)
    print(tail);

    insertNode(tail, 9, 10);    // Insert 10 after 9 (end insertion)
    print(tail);

    insertNode(tail, 3, 4);     // Insert 4 after 3 (middle insertion)
    print(tail);

    deleteNode(tail, 5);        // Delete middle node 5
    print(tail);

    deleteNode(tail, 100);      // Try deleting a non-existent value
    print(tail);

    deleteNode(tail, 3);        // Delete head (tail->next)
    print(tail);

    deleteNode(tail, 10);       // Delete tail node
    print(tail);

    deleteNode(tail, 4);        // Delete node 4
    print(tail);

    deleteNode(tail, 6);        // Delete node 6
    print(tail);

    deleteNode(tail, 7);        // Delete node 7
    print(tail);

    deleteNode(tail, 9);        // Delete last remaining node — list becomes empty
    print(tail);
}