#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int data) {
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
};

// Function to reverse a Doubly Linked List iteratively
Node* reverseDoublyLinkedList(Node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    Node* curr = head;
    Node* temp = NULL;

    // Traverse and swap prev and next pointers for all nodes
    while (curr != NULL) {
        // Swap next and prev
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;

        // Move to next node in original direction, which is prev now
        curr = curr->prev;
    }

    // After loop, temp is pointing to the new head's prev
    if (temp != NULL) {
        head = temp->prev;
    }

    return head;
}

// Function to print the doubly linked list
void printList(Node* head) {
    Node* temp = head;
    cout << "NULL <-> ";
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    // Create doubly linked list: 1 <-> 2 <-> 3 <-> 4 <-> NULL
    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);

    // Linking nodes
    head->next = second;
    second->prev = head;
    second->next = third;
    third->prev = second;
    third->next = fourth;
    fourth->prev = third;

    cout << "Original Doubly Linked List:" << endl;
    printList(head);

    // Reverse the list
    head = reverseDoublyLinkedList(head);

    cout << "Reversed Doubly Linked List:" << endl;
    printList(head);
}