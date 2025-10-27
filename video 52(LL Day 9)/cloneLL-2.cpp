#include <iostream>
#include <unordered_map>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* random;

    Node(int data) {
        this->data = data;
        this->next = NULL;
        this->random = NULL;
    }
};
Node* copyRandomList(Node* head) {
    if (head == NULL) return NULL;

    // Step 1: Create interleaved cloned nodes
    Node* temp = head;
    while (temp != NULL) {
        Node* next = temp->next;
        Node* clone = new Node(temp->data);
        temp->next = clone;
        clone->next = next;
        temp = next;
    }

    // Step 2: Copy random pointers
    temp = head;
    while (temp != NULL) {
        if (temp->random != NULL) {
            temp->next->random = temp->random->next;
        }
        temp = temp->next->next;
    }

    // Step 3: Restore original and extract clone
    Node* original = head;
    Node* cloneHead = head->next;
    Node* clone = cloneHead;

    while (original != NULL) {
        original->next = original->next->next;
        if (clone->next != NULL) {
            clone->next = clone->next->next;
        }
        original = original->next;
        clone = clone->next;
    }

    return cloneHead;
}
int main() {
    // Step 1: Create original linked list: 1 -> 2 -> 3
    Node* node1 = new Node(1);
    Node* node2 = new Node(3);
    Node* node3 = new Node(5);
    Node* node4 = new Node(9);

    node1->next = node2;
    node2->next = node3;
    node3->next = node4;

    // Step 2: Set random pointers
    node1->random = node2; // 1 -> 3
    node2->random = node2; // 3 -> 3
    node3->random = NULL;  // 5 -> NULL
    node4->random = node2; // 9 -> 3

    // Step 3: Copy the list
    Node* copiedHead = copyRandomList(node1);

    // Step 4: Print the copied list
    Node* temp = copiedHead;
    while (temp != NULL) {
        cout << "Node Data: " << temp->data << ", ";
        cout << "Random Data: ";
        if (temp->random != NULL)
            cout << temp->random->data << endl;
        else
            cout << "NULL" << endl;
        temp = temp->next;
    }
}