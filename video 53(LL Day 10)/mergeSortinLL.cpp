#include <iostream>
using namespace std;

class node{
public:
    int data;
    node *next;

    node(int data){
        this->data = data;
        this->next = NULL;
    }
};
node* findMid(node* head) {
    node* slow = head;
    node* fast = head -> next;
    
    while(fast != NULL && fast -> next != NULL) {
        slow = slow -> next;
        fast = fast -> next -> next; 
    }
    return slow;
}

node* merge(node* left, node* right) {
    
    if(left == NULL)
        return right;
    
    if(right == NULL)
        return left;
    
    node* ans = new node(-1);
    node* temp = ans;
    
    //merge 2 sorted Linked List
    while(left != NULL && right != NULL) {
        if(left -> data < right -> data ) {
            temp -> next = left;
            temp = left;
            left = left -> next;
        }
        else
        {
            temp -> next = right;
            temp = right;
            right = right -> next;
        }
    }
    
    while(left != NULL) {
        temp -> next = left;
        temp = left;
        left = left -> next;
    }
    
    while(right != NULL) {
        temp -> next = right;
        temp = right;
        right = right -> next;
    }
    
    ans = ans -> next;
    return ans;
    
}
node* mergeSort(node *head) {
    //base case
    if( head == NULL || head -> next == NULL ) {
        return head;
    }
    
    // break linked list into 2 halvs, after finding mid
    node* mid = findMid(head);
    
    node* left = head;
    node* right = mid->next;
    mid -> next = NULL;
    
    //recursive calls to sort both halves
    left = mergeSort(left);
    right = mergeSort(right);
    
    //merge both left and right halves
    node* result = merge(left, right);
    
    return result;
}
void printList(node* head){
    node* temp=head;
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

    node* head = new node(arr[0]);
    node* tail = head;
    for (int i = 1; i < n; i++) {
        tail->next = new node(arr[i]);
        tail = tail->next;
    }
    node* result=mergeSort(head);
    printList(result); 
    delete[] arr;
}
/*
n = 4  
arr = [4, 2, 1, 3]
    🧠 Dry Run Table for Merge Sort on Linked List
Step	Function Call	    Current List	Mid Element	Left Half	Right Half	Action	                            Result After Merge
1	    mergeSort(4→2→1→3)	4→2→1→3	        2	        4→2	        1→3	        Split into halves	
2	    mergeSort(4→2)	    4→2	            4	        4	        2	        Split into halves	
3	    mergeSort(4)	    4	            -	        -	        -	        Base Case (1 node)	                    4
4	    mergeSort(2)	    2	            -	        -	        -	        Base Case (1 node)	                    2
5	    merge(4, 2)	        4 and 2	        -	        -	        -	        Compare 4 and 2 → pick 2 → then 4	    2→4
6	    mergeSort(1→3)	    1→3	            1	        1	        3	        Split into halves	
7	    mergeSort(1)	    1	            -	        -	        -	        Base Case (1 node)	                    1
8	    mergeSort(3)	    3	            -	        -	        -	        Base Case (1 node)	                    3
9	    merge(1, 3)	        1 and 3	        -	        -	        -	        Compare 1 and 3 → pick 1 → then 3	    1→3
10	    merge(2→4, 1→3)	    2→4 and 1→3	    -	        -	        -	        Compare 2 & 1→1, 2 & 3→2, 4 & 3→3, 4	1→2→3→4

✅ Final Output Printed:1->2->3->4->NULL

✅ Time Complexity = O(n log n)
✅ Auxiliary Space (due to recursion) = O(log n)

*/