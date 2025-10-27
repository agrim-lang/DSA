#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};
int getLength(Node* head){
    int len=0;
    while(head!=NULL){
        len++;
        head=head->next;
    }
    return len;
}
Node* getMiddle(Node* head){
    int len=getLength(head);
    int ans=(len/2)+1;
    int count=1;
    Node* temp=head;
    while(count<ans){
        temp=temp->next;
        count++;
    }
    return temp;
}
int main() {
    // Creating linked list: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = new Node(6);

    Node* ans=getMiddle(head);
    cout<<"Middle of the given Linked List is:"<<ans->data<<endl;
}