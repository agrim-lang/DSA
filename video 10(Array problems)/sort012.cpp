#include<iostream>
using namespace std;

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
void sortArray(int arr[],int n){
    int left=0,mid=0,right=n-1;
    while(mid<=right){
        if(arr[mid]==0){
            swap(arr[mid],arr[left]);
            left++;
            mid++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid],arr[right]);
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