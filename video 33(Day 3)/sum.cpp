#include<iostream>
using namespace std;

int sumOfArray(int *arr,int n){
    // Base Case
    if(n==0) return 0;
    if(n==1) return arr[0];

    // Recursive Call
    int sum=arr[0]+sumOfArray(arr+1,n-1);
    return sum;
}
int main(){
    int arr[5]={1,2,3,4,5};
    int n=5;

    int result=sumOfArray(arr,n);
    cout<<"The sum of the array is:"<<result<<endl;
}