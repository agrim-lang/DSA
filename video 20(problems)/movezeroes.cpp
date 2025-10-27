#include<iostream>
#include<algorithm>
using namespace std;

void moveZeroes(int arr[],int n){
    int i=0;
    for(int j=0;j<n;j++){
        if(arr[j]!=0){
            swap(arr[j],arr[i]);
            i++;
        }
    }
}
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
} 
int main(){
    int arr[5]={0,1,0,3,12};
    int n=5;
    moveZeroes(arr,n);
    printArray(arr,n);
}