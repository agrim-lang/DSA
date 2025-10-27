#include<iostream>
#include<algorithm>
using namespace std;

void threesum(int arr[],int n,int k){
    sort(arr, arr + n);  // Sort the array
    for(int i=0;i,n-2;i++){
        if(i>0 && arr[i-1]==arr[i]) continue;
        int left=i+1;
        int right=n-1;
        while(left<right){
            int sum=arr[i]+arr[left]+arr[right];
            if(sum==k){
                cout<<arr[i]<<" "<<arr[left]<<" "<<arr[right]<<endl;
                while(left<right && arr[left]==arr[left+1]) left++;
                while(left<right && arr[right]==arr[right-1]) right--;
                left++;
                right--;
            }
            else if(sum<k){
                left++;
            }
            else{
                right--;
            }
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
    int k;
    cout<<"Enter the sum:";
    cin>>k;
    threesum(arr,n,k);

}
/*                        🔍 Why Do We Need to Sort the Array in 3-Sum Problems?
    ✅ Reason 1: Enable Two-Pointer Technique
Sorting the array allows us to use the two-pointer approach, which is much more efficient than brute force.

    🧠 Without Sorting:
You’d need 3 nested loops → Time Complexity: O(n³)

    🔁 With Sorting:
Fix one element, use two pointers to find remaining pair → O(n²)

    ✅ Reason 2: Avoid Duplicate Triplets
After sorting, duplicates become adjacent. So we can easily skip over them using:

if (i > 0 && arr[i] == arr[i - 1]) continue;
Similarly for left and right:


while(left < right && arr[left] == arr[left + 1]) left++;
while(left < right && arr[right] == arr[right - 1]) right--;

🔁 Example:
arr = { -2, -2, 0, 1, 2 }
If not sorted, the array might look like {0, 2, -2, 1, -2}, and skipping duplicates would be messy.

    ✅ Reason 3: Sorted order helps us decide whether to move left or right
If the array is sorted:

If sum < K: move left++ to increase the sum

If sum > K: move right-- to decrease the sum

This logic only works because the array is in increasing order.
*/
