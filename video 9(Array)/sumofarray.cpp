#include<iostream>
using namespace std;

int sumofarray(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    return sum;
}
int main(){
    int n,arr[100];
    cout<<"Enter the value of n:"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
    cin>>arr[i];
    }
    int sum=sumofarray(arr,n);
    cout<<"Sum of the elements present in the array is:"<<sum<<endl;
}