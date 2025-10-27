#include<iostream>
using namespace std;

bool check(int nums[],int n){
    int count=0;
    for(int i=0;i<n-1;i++){// ❌ i+1 will go out of bounds when i == n-1(if i<n instead of i<n-1)
       if(nums[i] > nums[(i + 1) % n]){
            count++;
        }
    }
    return count<=1;
}
int main(){
    int nums[]={3,4,5,1,2};
    int n=5;

    if(check(nums, n)) {
        cout << "True (Valid rotated sorted array)" << endl;
    } 
    else {
        cout << "False (Not a rotated sorted array)" << endl;
    }
}