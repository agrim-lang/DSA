#include<iostream>
using namespace std;

void reverse(int arr[],int s,int e){
    while(s<e){
        swap(arr[s++],arr[e--]);
    }
}
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int nums[]={1,2,3,4,5,6,7};
    int n=7;
    int k=3;

    //If k = 10 and n = 7, rotating by 10 is the same as rotating by 10 % 7 = 3.
    /* Without k = k % n, you will try to reverse first k elements → reverse(nums, 0, 7) ❌ out-of-bound error (since k = 8 but max index is 4).
    With k = k % n → k = 8 % 5 = 3, and everything works fine */
    k=k%n;
    // Step 1: Reverse whole array
    reverse(nums,0,n-1);
    // Step 2: Reverse first k elements
    reverse(nums,0,k-1);
    // Step 3: Reverse last n-k elements
    reverse(nums,k,n-1);
    // Printing the resulting array
    printArray(nums,n);
    
}