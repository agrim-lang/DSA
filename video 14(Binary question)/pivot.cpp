#include<iostream>
using namespace std;

int pivot(int arr[],int n){
    int start=0,end=n-1,mid=start+(end-start)/2;
    while(start<end){
        if(arr[mid]>=arr[0]){
            start=mid+1;
        }
        else{
            end=mid;
        }
        mid=start+(end-start)/2;
    }
    return start;
}
int main(){
    int arr[10] = {15, 18, 21, 27, 2, 3, 6, 8, 10, 13};

    int element=pivot(arr,10);
    cout<<"Pivot element in the given array is:"<<arr[element]<<endl;
    element=pivot(arr,10);
    cout<<"Index of Pivot element in the given array is:"<<element<<endl;
}
/*                        What If We Used while (start <= end)?
Let's see what happens if we change the condition to while (start <= end):

Initial Setup:
 (start = 0, end = 9, mid = 4).
First Iteration (mid = 4):
arr[4] = 2 > arr[0] = 15 → False → end = mid = 4.
New mid = 0 + (4-0)/2 = 2.
Second Iteration (mid = 2):
arr[2] = 21 > arr[0] = 15 → True → start = mid + 1 = 3.
New mid = 3 + (4-3)/2 = 3.
Third Iteration (mid = 3):
arr[3] = 27 > arr[0] = 15 → True → start = mid + 1 = 4.
New mid = 4 + (4-4)/2 = 4.
Fourth Iteration (mid = 4):
arr[4] = 2 > arr[0] = 15 → False → end = mid = 4.
Now, start = 4, end = 4.
Loop condition (start <= end) → 4 <= 4 → True, so loop continues.
Fifth Iteration (mid = 4):
Same as before → end = 4.
Now, start = 4, end = 4.
Loop condition (start <= end) → 4 <= 4 → True, and this keeps repeating infinitely.
*/