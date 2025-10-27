#include <iostream>
using namespace std;

// Doubly Linked List Node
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

// Recursive function to reverse DLL
void reverseDLL(Node* &head, Node* curr) {
    // Base case: end of list
    if (curr == NULL)
        return;

    // Swap prev and next for current node
    Node* temp = curr->prev;
    curr->prev = curr->next;
    curr->next = temp;

    // If this is the last node (which becomes the new head), update head
    if (curr->prev == NULL) {
        head = curr;
        return;
    }

    // Recursive call on next node (which is previous in original list)
    reverseDLL(head, curr->prev);
}

// Wrapper function to call recursion
Node* reverseDoublyLinkedList(Node* head) {
    reverseDLL(head, head);
    return head;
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

int main() {
    // Create list: 1 <-> 2 <-> 3 <-> 4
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

    cout << "Original Doubly Linked List:" << endl;
    printList(head);

    // Reverse the DLL
    head = reverseDoublyLinkedList(head);

    cout << "Reversed Doubly Linked List:" << endl;
    printList(head);
}