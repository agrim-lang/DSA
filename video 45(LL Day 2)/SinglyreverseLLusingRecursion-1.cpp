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
void reverse(Node* &head,Node* curr,Node* prev){
    // Base Case
    if(curr==NULL){
        head=prev;
        return;
    }
    Node* forward=curr->next;
    reverse(head,forward,curr);
    curr->next=prev;
}
// Function to reverse the linked list
Node* reverseLinkedList(Node* head) {
    Node* curr = head;
    Node* prev = NULL;
    Node* forward = NULL;
    reverse(head,curr,prev);
    return head;
}
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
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