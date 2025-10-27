#include <iostream>
#include <map>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Function to remove duplicates
Node* removeDuplicates(Node* head) {
    if (head == NULL) return NULL;

    map<int, bool> visited;
    Node* curr = head;
    Node* prev = NULL;

    while (curr != NULL) {
        if (visited[curr->data] == true) {
            // Duplicate found: skip it
            curr = curr->next;

            // Connect previous node to current
            if (prev != NULL) {
                prev->next = curr;
            }
        } else {
            // Not visited before: mark as visited
            visited[curr->data] = true;

            // Move prev forward to current
            prev = curr;

            // Move curr forward
            curr = curr->next;
        }
    }

    return head;
}
void printList(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
int main(){
    int n;
    cout << "Enter the value of n:";
    cin >> n;
    
    if (n == 0) {
        cout << "Empty list" << endl;
        return 0;
    }

    int* arr = new int[n];
    cout << "Enter the array:";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Node* head = new Node(arr[0]);
    Node* tail = head;
    for (int i = 1; i < n; i++) {
        tail->next = new Node(arr[i]);
        tail = tail->next;
    }
    Node* ans=removeDuplicates(head);
    printList(ans);
    delete[] arr;
}