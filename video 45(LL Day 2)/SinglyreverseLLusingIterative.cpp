#include <iostream>
using namespace std;

// Singly Linked List Node
class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Function to reverse the linked list
Node* reverseLinkedList(Node* head) {
    if (head == NULL || head->next == NULL){
        return head;
    }
    Node* curr = head;
    Node* prev = NULL;
    Node* forward = NULL;

    while (curr != NULL) {
        forward = curr->next;     // Save next node
        curr->next = prev;        // Reverse current node's pointer
        prev = curr;              // Move prev forward
        curr = forward;           // Move curr forward
    }
    return prev; // New head of reversed list
}

// Function to print the linked list
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Main function to test
int main() {
    // Creating linked list: 1 -> 2 -> 3 -> 4 -> NULL
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    cout << "Original List: ";
    printList(head);

    // Reverse the list
    Node* newHead = reverseLinkedList(head);

    cout << "Reversed List: ";
    printList(newHead);
}