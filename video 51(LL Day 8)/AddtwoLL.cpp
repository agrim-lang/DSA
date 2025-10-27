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
void insertAtTail(struct Node* &head, struct Node* &tail, int val) {
        Node* temp = new Node(val);
        if(head == NULL) {
            head = temp;
            tail = temp;
            return;
        }
        else{
            tail -> next = temp;
            tail = temp;
        }
}
Node* sum(Node* &num1, Node* &num2){
        int carry=0;
        Node* resHead=NULL;
        Node* resTail=NULL;
        
        while(num1!=0 || num2!=0 || carry!=0){
            int val1=0;
            if(num1!=0){
                val1=num1->data;
            }
            int val2=0;
            if(num2!=0){
                val2=num2->data;
            }
            int sum = carry + val1 + val2;
            int digit = sum%10;
            insertAtTail(resHead, resTail, digit);
            carry = sum/10;
            if(num1!=0){
                num1=num1->next;
            }
            if(num2!=0){
                num2=num2->next;
            }
        }
        return resHead;
}
Node* reverse(Node* &head){
        Node* curr=head;
        Node* prev=NULL;
        Node* forward=NULL;
        while(curr!=NULL){
            Node* forward=curr->next;
            curr->next=prev;
            prev=curr;
            curr=forward;
        }
        return prev;
    }
Node* addTwoLists(Node* num1, Node* num2) {
        Node* first=reverse(num1);
        Node* second=reverse(num2);
        
        Node* result=sum(first,second);
        
        Node* answer=reverse(result);

        return answer;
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
    Node* merged = addTwoLists(first, second);
    cout << "List after addition of both lists: ";
    Node* temp = merged;
    while (temp != NULL) {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;

    delete[] arr1;
    delete[] arr2;
}