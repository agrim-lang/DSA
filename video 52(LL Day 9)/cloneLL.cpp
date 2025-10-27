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

    // Step 1: Create mapping from original nodes to their clones
    unordered_map<Node*, Node*> oldToNew;

    Node* temp = head;
    while (temp != NULL) {
        Node* clone = new Node(temp->data);
        oldToNew[temp] = clone;
        temp = temp->next;
    }

    // Step 2: Set next and random pointers for cloned nodes
    temp = head;
    while (temp != NULL) {
        Node* clone = oldToNew[temp];
        clone->next = oldToNew[temp->next];      // May be NULL if temp->next is NULL
        clone->random = oldToNew[temp->random];  // May be NULL if temp->random is NULL
        temp = temp->next;
    }

    // Return the head of the copied list
    return oldToNew[head];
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