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
Node * removeDuplicates(Node *head)
{
    if(head==NULL){
        return NULL;
    }
    Node* curr=head;
    while(curr!=NULL && curr->next!=NULL){
        if(curr->data==curr->next->data){
            Node* forward=curr->next->next;
            Node* NodeTodelete=curr->next;
            delete NodeTodelete; // NodeTodelete was created using new, not new[].
            curr->next=forward;
        }
        else{
            curr=curr->next;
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
    delete[] arr; // arr was created using new[], not new.
}
/*                                              Summary                                               
Step    curr->data	curr->next->data	Condition Met?	Action	                                forward = curr->next->next	  Updated List
1	        1	        1	                Yes	        Duplicate found → delete curr->next	        forward = 2	                1 -> 2 -> 3 -> 3 -> 4
2	        1	        2	                No	        Move curr forward	                            —	                        —
3	        2	        3	                No	        Move curr forward	                            —	                        —
4	        3	        3	                Yes	        Duplicate found → delete curr->next	            forward = 4	             1 -> 2 -> 3 -> 4
5	        3	        4	                No	        Move curr forward	                            —	                        —

✅ Final Output:1->2->3->4->NULL

*/