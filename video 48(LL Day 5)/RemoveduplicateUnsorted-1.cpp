#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};
Node *removeDuplicates(Node *head)
{
    Node* curr=head;
    while(curr!=NULL){
        Node* prev=curr;
        Node* temp=curr->next;
        while(temp!=NULL){
            if(curr->data==temp->data){
                prev->next = temp->next;
                delete temp;
                temp = prev->next;
            }
            else{
                prev=temp;
                temp=temp->next;
            }
        }
        curr=curr->next;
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