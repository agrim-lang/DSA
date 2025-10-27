#include<iostream>
#include<vector>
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
bool checkPalindrome(vector<int>arr){
        int s=0;
        int e=arr.size()-1;
        while(s<=e){
            if(arr[s]!=arr[e]){
                return false;
            }
            s++;
            e--;
        }
        return true;
    }
    bool isPalindrome(Node *head) {
        vector<int>arr;
        Node* temp=head;
        while(temp!=NULL){
            arr.push_back(temp->data);
            temp=temp->next;
        }
    return checkPalindrome(arr);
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
/*                          🔍 Dry Run Example:
Input Linked List: 1 -> 2 -> 3 -> 2 -> 1
arr = []

Traverse the list:
temp = 1 → arr = [1]
temp = 2 → arr = [1,2]
temp = 3 → arr = [1,2,3]
temp = 2 → arr = [1,2,3,2]
temp = 1 → arr = [1,2,3,2,1]

Now run checkPalindrome:
Compare arr[0] = 1 with arr[4] = 1 ✅
Compare arr[1] = 2 with arr[3] = 2 ✅
Compare arr[2] = 3 with arr[2] = 3 ✅
Result: true ✅

                            🧠 Time & Space Complexity:
Time Complexity: O(N) — where N is the number of nodes in the list.
Space Complexity: O(N) — because of the vector used to store list elements.
*/