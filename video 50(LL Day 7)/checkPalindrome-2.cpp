#include<iostream>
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
Node* getMiddle(Node* head){
        Node* slow=head;
        Node* fast=head->next;
        while(fast!=NULL && fast->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        return slow;
}
    Node* reverse(Node* head){
        Node* curr=head;
        Node* prev=NULL;
        Node* next=NULL;
        
        while(curr!=NULL){
            Node* forward=curr->next;
            curr->next=prev;
            prev=curr;
            curr=forward;
        }
        return prev;
}
    bool isPalindrome(Node *head) {
        if(head==NULL || head->next==NULL){
            return true;
        }
        Node* middle=getMiddle(head);
        
        Node* temp=middle->next;
        middle->next=reverse(temp);
        
        Node* head1=head;
        Node* head2=middle->next;
        
        while(head2!=NULL){
            if(head1->data!=head2->data){
                return false;
            }
            head1=head1->next;
            head2=head2->next;
        }
        temp=middle->next;
        middle->next=reverse(temp);
        return true;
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
    if(isPalindrome(head)){
        cout<<"Yes! List is Palinndrome."<<endl;
    }
    else{
        cout<<"List is not Palindrome."<<endl;
    }
    delete[] arr;
}