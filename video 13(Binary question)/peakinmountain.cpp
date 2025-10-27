#include<iostream>
using namespace std;

// (852)-Peak index in a mountain array
int peak(int arr[],int n){
    int start=0;
    int end=n-1;
    int mid=(start+end)/2;
    while(start<end){
        if(arr[mid]<arr[mid+1]){
            start=mid+1;
        }
        else{
            end=mid;
        }
        mid=(start+end)/2;
        }
        return start; // or return end; both are same
    }
    int main(){
    int arr[6]={10, 25, 47, 3, 89, 65};
    int found=peak(arr,6);
    cout<<found<<endl;
}
/*                                🔁 Why start < end is enough:
At every step, we're narrowing the search range.
Suppose we reach a point where start == end, we have only one element left.
Since the array is a mountain, that element must be the peak.
So, we exit the loop and return start (or end).

                                    ❌ Why we don’t use start <= end:
If we used:

while (start <= end)
Then:
Inside the loop, we calculate mid = (start + end)/2

We may try to access arr[mid + 1] even when mid is at the last index → ❗ Out-of-bounds error

        🚫 Example of Problem:
Let’s say: start = end = 4, so mid = 4
If we write:

if (arr[mid] < arr[mid + 1])
👉 Now you're accessing arr[5] which doesn’t exist → runtime error ⚠️
*/