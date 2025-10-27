#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* child;

    Node(int data) {
        this->data = data;
        this->next = NULL;
        this->child = NULL;
    }
};
// Merge two sorted child lists
Node* merge(Node* a, Node* b) {
    if (a==NULL) return b;
    if (b==NULL) return a;

    Node* result;

    if (a->data < b->data) {
        result = a;
        result->child = merge(a->child, b);
    } else {
        result = b;
        result->child = merge(a, b->child);
    }

    return result;
}
// Flatten the multilevel linked list
Node* flattenLinkedList(Node* head) {
    if (head == NULL || head->next == NULL) return head;

    head->next = flattenLinkedList(head->next);

    head = merge(head, head->next);

    head->next = NULL; // Only child should be used in final list

    return head;
}
// Insert child node at end
void insertChild(Node* &head, int data) {
    if (head==NULL) {
        head = new Node(data);
    } else {
        Node* temp = head;
        while (temp->child != NULL){
        temp = temp->child;
    }   
        temp->child = new Node(data);
    }
}
// Print list connected by child pointers
void printFlattenedList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->child;
    }
    cout << endl;
}
int main() {
    /*
        Sample Input:
        4 heads:
        List 1: 1 -> 2 -> 3
        List 2: 8 -> 10 -> 15
        List 3: 18 -> 22
        List 4: 29
    */

    int n = 4;
    int sizes[] = {3, 3, 2, 1};
    int values[][5] = {
        {1, 2, 3},
        {8, 10, 15},
        {18, 22},
        {29}
    };

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        Node* temp = NULL;
        for (int j = 0; j < sizes[i]; j++) {
            insertChild(temp, values[i][j]);
        }
        if (!head) {
            head = temp;
            tail = temp;
        } else {
            tail->next = temp;
            tail = temp;
        }
    }
    Node* flatHead = flattenLinkedList(head);
    printFlattenedList(flatHead);
}