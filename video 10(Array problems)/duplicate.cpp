#include<iostream>
using namespace std;

int unique(int arr[],int n){
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count>1){
            return arr[i];
    }
    }
    return -1;
}
int main(){
    int n;
    int arr[100];
    cout<<"Enter the value of n:"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x=unique(arr,n);
    cout<<"The duplicate element in the given array is:"<<x<<endl;
}