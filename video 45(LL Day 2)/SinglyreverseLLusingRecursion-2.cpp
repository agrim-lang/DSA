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
Node* reverse(Node* &head){
    // Base Case
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* chotaHead=reverse(head->next);
    head->next->next=head;
    head->next=NULL;
    return chotaHead;
}
Node* reverseLinkedList(Node* head){
    return reverse(head);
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