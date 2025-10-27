#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};
void solve(Node* first, Node* second) {
    Node* curr1 = first;
    Node* next1 = curr1->next;

    Node* curr2 = second;
    Node* next2 = NULL;

    if (next1 == NULL) {
        curr1->next = curr2;
        return;
    }

    while (next1 != NULL && curr2 != NULL) {
        if (curr2->data >= curr1->data && curr2->data <= next1->data) {
            next2 = curr2->next;

            curr1->next = curr2;
            curr2->next = next1;

            curr1 = curr2;
            curr2 = next2;
        } else {
            curr1 = next1;
            next1 = next1->next;

            if (next1 == NULL) {
                curr1->next = curr2;
                return;
            }
        }
    }
}
Node* sortTwoLists(Node* first, Node* second) {
    if (first == NULL) return second;
    if (second == NULL) return first;

    if (first->data <= second->data) {
        solve(first, second);
        return first;
    } else {
        solve(second, first);
        return second;
    }
}
int main() {
    int n1, n2;

    cout << "Enter size of first sorted list: ";
    cin >> n1;

    if (n1 == 0) {
        cout << "First list is empty." << endl;
    }

    int* arr1 = new int[n1];
    cout << "Enter elements of first sorted list: ";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    Node* first = nullptr;
    if (n1 > 0) {
        first = new Node(arr1[0]);
        Node* tail1 = first;
        for (int i = 1; i < n1; i++) {
            tail1->next = new Node(arr1[i]);
            tail1 = tail1->next;
        }
    }

    cout << "Enter size of second sorted list: ";
    cin >> n2;

    if (n2 == 0) {
        cout << "Second list is empty." << endl;
    }

    int* arr2 = new int[n2];
    cout << "Enter elements of second sorted list: ";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    Node* second = nullptr;
    if (n2 > 0) {
        second = new Node(arr2[0]);
        Node* tail2 = second;
        for (int i = 1; i < n2; i++) {
            tail2->next = new Node(arr2[i]);
            tail2 = tail2->next;
        }
    }

    Node* merged = sortTwoLists(first, second);
    cout << "Merged Sorted List: ";
    Node* temp = merged;
    while (temp != NULL) {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;

    delete[] arr1;
    delete[] arr2;
}