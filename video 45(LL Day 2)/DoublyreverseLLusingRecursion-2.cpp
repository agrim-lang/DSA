#include <iostream>
using namespace std;

// Doubly Linked List Node
class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int data) {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

// Recursive function to reverse DLL
Node* reverse(Node* head) {
    // Base Case: empty or single node
    if (head == NULL || head->next == NULL) {
        // For single node, also update prev and next correctly
        if (head != NULL)
            head->prev = NULL;
        return head;
    }

    // Recursive call
    Node* newHead = reverse(head->next);

    // Reversing links
    head->next->next = head;  // Make next node point to current
    head->prev = head->next;  // Set current's prev
    head->next = NULL;        // Cut forward link

    return newHead;           // Return new head
}

// Wrapper function
Node* reverseDoublyLinkedList(Node* head) {
    return reverse(head);
}

// Print the list
void printList(Node* head) {
    Node* temp = head;
    cout << "NULL <-> ";
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Main function to test
int main() {
    // Create: 1 <-> 2 <-> 3 <-> 4
    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);

    // Linking
    head->next = second;
    second->prev = head;
    second->next = third;
    third->prev = second;
    third->next = fourth;
    fourth->prev = third;

    cout << "Original Doubly Linked List:\n";
    printList(head);

    // Reverse recursively
    Node* newHead = reverseDoublyLinkedList(head);

    cout << "Reversed Doubly Linked List:\n";
    printList(newHead);
}