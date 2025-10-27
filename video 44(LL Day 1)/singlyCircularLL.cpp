#include<iostream>
using namespace std;

// Node class for circular singly linked list
class Node {
public:
    int data;       // Data stored in the node
    Node* next;     // Pointer to the next node

    // Constructor: initializes data and next pointer
    Node(int d) {
        this->data = d;
        this->next = NULL;
        cout << "Node created with data: " << d << endl;
    }

    // Destructor: called when a node is deleted
    ~Node() {
        cout << "Node with data " << this->data << " deleted." << endl;
    }
};

// Function to print the entire circular linked list from tail->next (head)
void print(Node* &tail) {
    if (tail == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    Node* temp = tail->next; // Start from head (tail->next)
    cout << "Current List: ";

    // Traverse circularly until you come back to the start
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail->next);

    cout << endl;
}

// Function to insert node with data `d` after the node with data `element`
void insertNode(Node* &tail, int element, int d) {
    cout << "Inserting " << d << " after " << element << "..." << endl;

    // Case 1: Empty list → Create first node that points to itself
    if (tail == NULL) {
        Node* newNode = new Node(d);
        tail = newNode;
        newNode->next = newNode;
        return;
    }

    // Case 2: List is not empty → Search for the node containing `element`
    Node* curr = tail;
    bool found = false;

    do {
        if (curr->data == element) {
            found = true;
            break;
        }
        curr = curr->next;
    } while (curr != tail); // Full loop to search

    // If element not found, abort insertion
    if (!found && tail->data != element) {
        cout << "Element " << element << " not found. Insertion failed.\n";
        return;
    }

    // Insert new node after the node with `element`
    Node* newNode = new Node(d);
    newNode->next = curr->next; // new node points to next of current
    curr->next = newNode;       // current points to new node

    // Update tail if we inserted after current tail
    if (curr == tail) {
        tail = newNode;
    }
}

// Function to delete a node with a specific value
void deleteNode(Node* &tail, int value) {
    cout << "Deleting node with value: " << value << "..." << endl;

    // Case 1: Empty list → nothing to delete
    if (tail == NULL) {
        cout << "List is empty. Cannot delete.\n";
        return;
    }

    // Case 2: Traverse to find the node with given value
    Node* prev = tail;         // previous node
    Node* curr = prev->next;   // current node (starts from head)
    bool found = false;

    // Search for node to delete
    do {
        if (curr->data == value) {
            found = true;
            break;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next); // loop until full circle

    // Value not found
    if (!found) {
        cout << "Value " << value << " not found in the list.\n";
        return;
    }

    // Adjust links to remove `curr`
    prev->next = curr->next;

    // Case 3a: Only one node in the list
    if (curr == prev) {
        tail = NULL;
    }
    // Case 3b: If the node to delete is tail → update tail to previous node
    else if (curr == tail) {
        tail = prev;
    }

    curr->next = NULL;  // Unlink node before deletion
    delete curr;
}

// Main function to test circular singly linked list
int main() {
    Node* tail = NULL; // Initially list is empty

    insertNode(tail, 5, 3);     // Insert 3 into empty list
    print(tail);

    insertNode(tail, 3, 5);     // Insert 5 after 3
    print(tail);

    insertNode(tail, 5, 7);     // Insert 7 after 5
    print(tail);

    insertNode(tail, 7, 9);     // Insert 9 after 7
    print(tail);

    insertNode(tail, 5, 6);     // Insert 6 after 5
    print(tail);

    insertNode(tail, 9, 10);    // Insert 10 after 9 (tail update)
    print(tail);

    insertNode(tail, 3, 4);     // Insert 4 after 3
    print(tail);

    deleteNode(tail, 5);        // Delete node with data 5
    print(tail);

    deleteNode(tail, 100);      // Try deleting non-existent node
    print(tail);

    deleteNode(tail, 3);        // Delete head node (tail->next)
    print(tail);

    deleteNode(tail, 10);       // Delete tail node
    print(tail);

    deleteNode(tail, 4);        // Delete node with data 4
    print(tail);

    deleteNode(tail, 6);        // Delete node with data 6
    print(tail);

    deleteNode(tail, 7);        // Delete node with data 7
    print(tail);

    deleteNode(tail, 9);        // Delete last node (only one remains)
    print(tail);
}
/*
    🔁 The Loop:
Node* curr = tail;
bool found = false;

do {
    if (curr->data == element) {
        found = true;
        break;
    }
    curr = curr->next;
} while (curr != tail);
    ✅ Example:
Suppose the list is:3 → 5 → 7 → 9 → (points back to 3)
And:
tail = 9
tail->next = 3 (which is the head)
Let’s say we're trying to insert a new node after the node with value 5, so:
element = 5

    🔄 Dry Run:
Node* curr = tail;  // curr = 9
Now enter the loop:

    1st Iteration:
curr = 9
curr->data == 5 → ❌ No
curr = curr->next → curr becomes 3
curr != tail → yes → continue loop

2nd Iteration:
curr = 3
curr->data == 5 → ❌ No
curr = curr->next → curr becomes 5
curr != tail → yes → continue

3rd Iteration:
curr = 5
curr->data == 5 → ✅ Yes
found = true
break from the loop

✅ Loop Successfully Found Element!
Now we insert the new node after curr (which is 5).


🔍 What if the element doesn’t exist?
Let's say element = 100 and list is still:3 → 5 → 7 → 9 → (back to 3)
Then:
Node* curr = tail = 9;

And loop becomes:
1st: curr = 9 → no match
2nd: curr = 3 → no match
3rd: curr = 5 → no match
4th: curr = 7 → no match
5th: curr = 9 → back to start → loop ends
curr == tail → loop ends

found = false
Therefore, insertion is aborted with message:
Element 100 not found. Insertion failed.


🔁 The Loop:
bool found = false;
do {
    if (curr->data == value) {
        found = true;
        break;
    }
    prev = curr;
    curr = curr->next;
} while (curr != tail->next);

✅ Example:
Let’s say the list is:3 → 5 → 7 → 9 → (back to 3)
Then:
tail = 9
tail->next = 3 (this is head)
We want to delete node with value = 7

Node* prev = tail;         // prev = 9
Node* curr = prev->next;   // curr = 3 (tail->next)
bool found = false;

🔄 Dry Run:
    🔁 1st Iteration:
curr = 3
curr->data == 7 ❌
prev = 3
curr = 5
Check: curr != tail->next → 5 != 3 ✅ continue

    🔁 2nd Iteration:
curr = 5
curr->data == 7 ❌
prev = 5
curr = 7
curr != 3 ✅ continue

    🔁 3rd Iteration:
curr = 7
curr->data == 7 ✅ Found!
Set found = true
break from loop

    ✅ What We Have Now:
curr points to node 7 (node to delete)
prev points to node 5 (node before it)
We can now safely update prev->next to curr->next and delete curr.


                🚫 If value is NOT found:
Let’s say:
value = 100

We go full cycle:
curr = 3 → ❌
curr = 5 → ❌
curr = 7 → ❌
curr = 9 → ❌
curr = 3 → ⛔ stop (back at starting point)

found remains false, and we show:
Value 100 not found in the list.

*/