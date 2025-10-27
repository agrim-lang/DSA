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
Node* sortList(Node *head){
    int countZero=0;
    int countOne=0;
    int countTwo=0;
    Node* temp=head;

    while(temp!=NULL){
        if(temp->data==0){
            countZero++;
        }
        else if(temp->data==1){
            countOne++;
        }
        else if(temp->data==2){
            countTwo++;
        }
        temp=temp->next;
    }
    temp=head;
    while(temp!=NULL){
        if(countZero!=0){
            temp->data=0;
            countZero--;
        }
        else if(countOne!=0){
            temp->data=1;
            countOne--;
        }
        else if(countTwo!=0){
            temp->data=2;
            countTwo--;
        }
        temp=temp->next;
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

    Node* ans=sortList(head);
    printList(ans);

    delete[] arr;
}
