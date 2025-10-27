#include<iostream>
using namespace std;

// Definition of a Node in Doubly Linked List
class Node {
public:
    int data;      // Data stored in the node
    Node* next;    // Pointer to the next node
    Node* prev;    // Pointer to the previous node

    // Constructor to initialize node with data
    Node(int d) {
        this->data = d;
        this->next = NULL;
        this->prev = NULL;
        cout << "Node created with data: " << d << endl;
    }
};

// Function to print the entire linked list from head to tail
void print(Node* &head) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    cout << "Current List: ";
    Node* temp = head;

    // Traverse and print each node's data
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Function to get the total number of nodes in the list
int getLength(Node* &head) {
    int len = 0;
    Node* temp = head;

    // Count nodes by traversing the list
    while (temp != NULL) {
        len++;
        temp = temp->next;
    }
    return len;
}

// Function to insert a node at the beginning (head) of the list
void insertAthead(Node* &head, Node* &tail, int d) {
    cout << "\nInserting " << d << " at HEAD." << endl;

    // If list is empty, new node is both head and tail
    if (head == NULL) {
        Node* temp = new Node(d);
        head = tail = temp;
    } else {
        // Create new node and link it before the current head
        Node* temp = new Node(d);
        temp->next = head;
        head->prev = temp;
        head = temp; // Update head to new node
    }

    cout << "Head is now: " << head->data << ", Tail is: " << tail->data << endl;
}

// Function to insert a node at the end (tail) of the list
void insertAttail(Node* &head, Node* &tail, int d) {
    cout << "\nInserting " << d << " at TAIL." << endl;

    // If list is empty, new node is both head and tail
    if (tail == NULL) {
        Node* temp = new Node(d);
        head = tail = temp;
    } else {
        // Create new node and link it after the current tail
        Node* temp = new Node(d);
        tail->next = temp;
        temp->prev = tail;
        tail = temp; // Update tail to new node
    }

    cout << "Head is now: " << head->data << ", Tail is: " << tail->data << endl;
}

// Function to insert a node at a specific position (1-based index)
void insertAtposition(Node* &head, Node* &tail, int position, int d) {
    cout << "\nInserting " << d << " at POSITION " << position << "..." << endl;

    // Case 1: Insert at the beginning
    if (position == 1) {
        insertAthead(head, tail, d);
        return;
    }

    // Traverse to the node before the desired position
    Node* temp = head;
    int count = 1;
    while (count < position - 1 && temp != NULL) {
        temp = temp->next;
        count++;
    }

    // Case 2: If position is out of range or end of list, insert at tail
    if (temp == NULL || temp->next == NULL) {
        insertAttail(head, tail, d);
        return;
    }

    // Case 3: Insert between two nodes
    Node* nodeToinsert = new Node(d);

    // Step 1: Connect new node's next and prev
    nodeToinsert->next = temp->next;
    temp->next->prev = nodeToinsert;

    // Step 2: Connect previous node to new node
    temp->next = nodeToinsert;
    nodeToinsert->prev = temp;

    cout << "Inserted " << d << " between " << nodeToinsert->prev->data << " and " << nodeToinsert->next->data << endl;
}

// Function to delete a node at a given position
void deleteNode(Node* &head, Node* &tail, int position) {
    cout << "\nDeleting node at POSITION " << position << "..." << endl;

    // Case 1: List is empty
    if (head == NULL) {
        cout << "List is empty. Cannot delete." << endl;
        return;
    }

    // Case 2: Deleting the first node
    if (position == 1) {
        Node* temp = head;

        // If it's the only node in the list
        if (temp->next == NULL) {
            cout << "Only one node in list. Deleting it." << endl;
            head = tail = NULL;
        } else {
            // Move head to next node and disconnect temp
            head = temp->next;
            head->prev = NULL;
            temp->next = NULL;
        }

        cout << "Deleted node with data: " << temp->data << endl;
        delete temp;
        return;
    }

    // Case 3: Deleting node at middle or end
    Node* curr = head;
    int count = 1;

    // Traverse to the node to be deleted
    while (curr != NULL && count < position) {
        curr = curr->next;
        count++;
    }

    // If position is invalid
    if (curr == NULL) {
        cout << "Invalid position: " << position << endl;
        return;
    }

    // If deleting the last node, update tail
    if (curr->next == NULL)
        tail = curr->prev;

    // Bridge previous node to next node (unlink current)
    if (curr->prev != NULL)
        curr->prev->next = curr->next;

    if (curr->next != NULL)
        curr->next->prev = curr->prev;

    cout << "Deleted node with data: " << curr->data << endl;

    // Clean up current node
    curr->next = NULL;
    curr->prev = NULL;
    delete curr;
}

// ---------------------- MAIN FUNCTION ------------------------

int main() {
    Node* head = NULL;
    Node* tail = NULL;

    // Step 1: Insert 12 at head → List: [12]
    insertAthead(head, tail, 12);
    print(head);

    // Step 2: Insert 8 at tail → List: [12] → [8]
    insertAttail(head, tail, 8);
    print(head);

    // Step 3: Insert 23 at position 2 → List: [12] → [23] → [8]
    insertAtposition(head, tail, 2, 23);
    print(head);

    // Show current head and tail values
    cout << "\n[Status] Current head: ";
    if (head != NULL)
        cout << head->data << endl;
    else
        cout << "NULL" << endl;

    cout << "[Status] Current tail: ";
    if (tail != NULL)
        cout << tail->data << endl;
    else
        cout << "NULL" << endl;

    // Step 4: Delete node at position 3 → Deletes [8]
    deleteNode(head, tail, 3);
    print(head);

    // Status after deletion
    cout << "[Status] After deletion: head = ";
    if (head != NULL)
        cout << head->data << endl;
    else
        cout << "NULL" << endl;

    cout << "[Status] After deletion: tail = ";
    if (tail != NULL)
        cout << tail->data << endl;
    else
        cout << "NULL" << endl;

    // Step 5: Delete node at position 1 → Deletes [12]
    deleteNode(head, tail, 1);
    print(head);

    cout << "[Status] After deletion: head = ";
    if (head != NULL)
        cout << head->data << endl;
    else
        cout << "NULL" << endl;

    cout << "[Status] After deletion: tail = ";
    if (tail != NULL)
        cout << tail->data << endl;
    else
        cout << "NULL" << endl;

    // Step 6: Try to delete node at invalid position 2 (only one node left)
    deleteNode(head, tail, 2);
    print(head);

    cout << "[Status] After deletion: head = ";
    if (head != NULL)
        cout << head->data << endl;
    else
        cout << "NULL" << endl;

    cout << "[Status] After deletion: tail = ";
    if (tail != NULL)
        cout << tail->data << endl;
    else
        cout << "NULL" << endl;

    // Step 7: Delete last remaining node
    deleteNode(head, tail, 1);
    print(head);

    cout << "[Status] After deletion: head = ";
    if (head != NULL)
        cout << head->data << endl;
    else
        cout << "NULL" << endl;

    cout << "[Status] After deletion: tail = ";
    if (tail != NULL)
        cout << tail->data << endl;
    else
        cout << "NULL" << endl;

    // Step 8: Try to delete from an empty list
    deleteNode(head, tail, 1);
    print(head);
}