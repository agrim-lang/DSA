#include<iostream>
using namespace std;

int maximumPossibleValueOfH(int arr[],int n,int m){
    int low=0,result=0;
    // Set high = max of array
    int high;
    for(int i = 0; i < n; i++) {
        if(arr[i] > high)
            high = arr[i];
    }
    while(low<=high){
        int mid=low+(high-low)/2;
        int ans=0;
       for(int i=0;i<n;i++){
        if(arr[i]>mid){
       ans=ans+(arr[i]-mid);
       }
    }
       int wood=ans;
       if(wood>=m){
        result=mid;
        low=mid+1;
       }
       else{
        high=mid-1;
       }
    }
    return result;
}
int main(){
    int arr[]={20,15,10,17};
    int m=7;
    int n=4;
    int answer=maximumPossibleValueOfH(arr,n,m);
    cout<<answer<<endl;
}