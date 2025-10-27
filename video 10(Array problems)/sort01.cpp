#include<iostream>
using namespace std;

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

void sortArray(int arr[],int n){
    int left=0;
    int right=n-1;
    while(left<right){
        while(left<right && arr[left]==0) left++;
        while(left<right && arr[right]==1) right--;
    
    if(left<right){
        swap(arr[left],arr[right]);
        left++;
        right--;
    }
}
}

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int arr[100];
    cout<<"Enter the array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sortArray(arr,n);
    printArray(arr,n);

}
  /*                              🧠 Detailed Explanation:
Let's say the array is:

arr = [0, 0, 0, 0]
Here what would happen:

Initial: left = 0, right = 3

Outer loop: while(left < right) → true

Now we run:

while(arr[left] == 0) left++;
It moves: left = 1, 2, 3, 4 (because all are 0s)

Now left = 4, right = 3 → left > right

If you didn't check left < right inside the inner while, you'd:

Keep accessing arr[4], arr[5], ... → access out-of-bounds memory (undefined behavior)

Possibly do wrong swap or crash

                                ✅ What does left < right inside the inner while ensure?
It keeps the loop safe.

It stops inner loops early if the pointers cross.

It prevents invalid access and unnecessary swapping.

*/