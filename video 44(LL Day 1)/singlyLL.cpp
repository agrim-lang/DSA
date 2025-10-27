#include<iostream>
using namespace std;

// Node class to represent each element (node) of the linked list
class Node {
public:
    int data;     // To store value
    Node* next;   // Pointer to the next node

    // Constructor to initialize the node with data
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Function to print the linked list
void print(Node* &head) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    // Traverse the list and print each node
    Node* temp = head;
    cout << "Current List: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Function to insert a node at the beginning (head) of the list
void insertAthead(Node* &head, Node* &tail, int d) {
    cout << "\nInserting " << d << " at head..." << endl;

    // Case 1: If list is empty, new node becomes both head and tail
    if (head == NULL) {
        Node* temp = new Node(d);
        head = temp;
        tail = temp;
    } else {
        // Case 2: List is not empty
        // Create a new node
        Node* temp = new Node(d);
        // Point new node to current head
        temp->next = head;
        // Move head to the new node
        head = temp;
    }
}

// Function to insert a node at the end (tail) of the list
void insertAttail(Node* &tail, Node* &head, int d) {
    cout << "\nInserting " << d << " at tail..." << endl;

    // Case 1: If list is empty, new node becomes both head and tail
    if (tail == NULL) {
        Node* temp = new Node(d);
        tail = temp;
        head = temp;
    } else {
        // Case 2: List is not empty
        Node* temp = new Node(d);
        tail->next = temp;  // Link last node to new node
        tail = temp;        // Update tail
    }
}

// Function to insert node at a specific position (1-based index)
void insertAtposition(Node* &head, Node* &tail, int position, int d) {
    cout << "\nInserting " << d << " at position " << position << "..." << endl;

    // Case 1: Insert at beginning
    if (position == 1) {
        insertAthead(head, tail, d);
        return;
    }

    // Traverse till one node before the desired position
    Node* temp = head;
    int count = 1;
    while (count < position - 1 && temp != NULL) {
        temp = temp->next;
        count++;
    }

    // Case 2: Position is at or beyond current tail — insert at tail
    if (temp == NULL || temp->next == NULL) {
        insertAttail(tail, head, d);
        return;
    }

    // Case 3: Inserting in between
    Node* nodeToinsert = new Node(d);
    nodeToinsert->next = temp->next;
    temp->next = nodeToinsert;
}

// Function to delete node at a given position (1-based index)
void deleteNode(Node* &head, Node* &tail, int position) {
    cout << "\nDeleting node at position " << position << "..." << endl;

    // Case 1: List is empty
    if (head == NULL) {
        cout << "List is empty. Cannot delete." << endl;
        return;
    }

    // Case 2: Deleting the first node (head)
    if (position == 1) {
        Node* temp = head;
        head = head->next; // Move head to next node

        // If after deletion, list becomes empty
        if (head == NULL) tail = NULL;

        cout << "Deleted node with data: " << temp->data << endl;

        temp->next = NULL;
        delete temp;
        return;
    }

    // Case 3: Deleting node at given position > 1
    Node* curr = head;
    Node* prev = NULL;
    int count = 1;

    // Traverse till desired node
    while (curr != NULL && count < position) {
        prev = curr;
        curr = curr->next;
        count++;
    }

    // If position is out of range (invalid)
    if (curr == NULL) {
        cout << "Invalid position: " << position << endl;
        return;
    }

    // If we're deleting the last node, update tail
    if (curr->next == NULL) {
        tail = prev;
    }

    cout << "Deleted node with data: " << curr->data << endl;

    // Bypass the current node
    prev->next = curr->next;
    curr->next = NULL;

    // Free memory
    delete curr;
}

// Driver code
int main() {
    Node* head = NULL;  // Initialize head as NULL
    Node* tail = NULL;  // Initialize tail as NULL

    // Insert at head (12)
    insertAthead(head, tail, 12);
    print(head);

    // Insert at tail (8)
    insertAttail(tail, head, 8);
    print(head);

    // Insert at position 2 (23 goes between 12 and 8)
    insertAtposition(head, tail, 2, 23);
    print(head);

    // Show current head and tail
    cout << "\nCurrent head: ";
    if (head != NULL)
        cout << head->data << endl;
    else
        cout << "NULL" << endl;

    cout << "Current tail: ";
    if (tail != NULL)
        cout << tail->data << endl;
    else
        cout << "NULL" << endl;

    // Delete node at position 3 (8)
    deleteNode(head, tail, 3);
    print(head);
    if (head != NULL) cout << "After deletion: head = " << head->data << endl;
    else cout << "After deletion: head = NULL" << endl;

    if (tail != NULL) cout << "After deletion: tail = " << tail->data << endl;
    else cout << "After deletion: tail = NULL" << endl;

    // Delete node at position 1 (12)
    deleteNode(head, tail, 1);
    print(head);
    if (head != NULL) cout << "After deletion: head = " << head->data << endl;
    else cout << "After deletion: head = NULL" << endl;

    if (tail != NULL) cout << "After deletion: tail = " << tail->data << endl;
    else cout << "After deletion: tail = NULL" << endl;

    // Try to delete node at position 2 (Invalid now — only one node left)
    deleteNode(head, tail, 2);
    print(head);
    if (head != NULL) cout << "After deletion: head = " << head->data << endl;
    else cout << "After deletion: head = NULL" << endl;

    if (tail != NULL) cout << "After deletion: tail = " << tail->data << endl;
    else cout << "After deletion: tail = NULL" << endl;

    // Delete node at position 1 (23) — list becomes empty
    deleteNode(head, tail, 1);
    print(head);
    if (head != NULL) cout << "After deletion: head = " << head->data << endl;
    else cout << "After deletion: head = NULL" << endl;

    if (tail != NULL) cout << "After deletion: tail = " << tail->data << endl;
    else cout << "After deletion: tail = NULL" << endl;

    // Attempt to delete from empty list
    deleteNode(head, tail, 1);
    print(head);
}
/*  Purpose of the Loop:
    while (curr != NULL && count < position) {
    prev = curr;
    curr = curr->next;
    count++;
}
    Example: List = 10 → 20 → 30 → 40 → 50(Suppose we want to delete node at position 4.)
    curr = head;   // curr points to 10
    prev = NULL;
    count = 1;
    position = 4;

    ✅ Loop Execution Trace
Iteration	count	prev	        curr	        curr->data
1	        1	    NULL	          10	            10
                    prev = 10       count = 2
                    curr = 20	

2	        2	    10	              20	            20
                    prev = 20       count = 3
                    curr = 30	

3	        3	    20	              30	            30
                    prev = 30       count = 4
                    curr = 40	    	

Now count == position, so the loop stops.

🔚 After the Loop Ends
curr points to node 40 → the node we want to delete.
prev points to node 30 → node just before it.

Now in deleteNode, we do:
prev->next = curr->next; // 30 → 50
delete curr;             // deletes 40
Final List: 10 → 20 → 30 → 50



    Purpose of the Loop:
while (count < position - 1 && temp != NULL) {
    temp = temp->next;
    count++;
}
    Example: List = 10 → 20 → 30 → 40(Suppose we want to insert 25 at position 3.)
    temp = head;   // points to 10
    count = 1;
    position = 3;

    ✅ Dry Run of the Loop
Iteration	count	temp->data	After temp = temp->next
1	          1	        10	     temp now points to 20

count = 2
Now, count == position - 1 (2), so the loop stops.

🔚 After Loop Ends:
temp now points to node 20, which is just before position 3.

Node* nodeToInsert = new Node(25);
nodeToInsert->next = temp->next;  // 25 → 30
temp->next = nodeToInsert;        // 20 → 25
📊 Final List: 10 → 20 → 25 → 30 → 40


Purpose of the Loop:
     if (temp == NULL || temp->next == NULL) {
        insertAttail(tail, head, d);
        return;
    }
    Initial Linked List:[10] → [20] → [30]

    ✅ Case 1: Insert 40 at position 4

Step 1: Loop runs
temp = head → [10]
count = 1

Loop Condition: count < position - 1 → 1 < 3 ✅
→ temp = temp->next = [20], count = 2

Loop Condition: 2 < 3 ✅
→ temp = temp->next = [30], count = 3

Now: count == position - 1, exit loop

Step 2: Check
temp = [30]
temp->next == NULL ✅

➡️ This condition is true:
if (temp == NULL || temp->next == NULL)
    insertAttail(tail, head, 40);

Step 3: Insert at Tail
tail->next = [40]
tail = [40]
📌 Final List:[10] → [20] → [30] → [40]


❌ Case 2: Insert 40 at position 5
This means insert beyond the current end. It’s out of bounds, but our code handles it gracefully.

Same loop starts:
temp = head → [10], count = 1
→ temp = [20], count = 2
→ temp = [30], count = 3
→ temp = [30]->next = NULL, temp = NULL, count = 4

temp == NULL ✅
➡️ This condition triggers again:
if (temp == NULL || temp->next == NULL)
    insertAttail(tail, head, 40);

Step 3: Insert at Tail
📌 Final List:[10] → [20] → [30] → [40]

*/