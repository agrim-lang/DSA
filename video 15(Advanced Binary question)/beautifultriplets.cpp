#include<iostream>
#include<algorithm>
using namespace std;

bool binarySearch(int arr[],int n,int key){
    int s=0;
    int e=n-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(arr[mid]==key){
            return true;
        }
        else if(arr[mid]>key){
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
    return false;
}
int triplets(int arr[],int n,int d){
    int count=0;
    for(int i=0;i<n;i++){
        int first=arr[i]+d;//the second number in the triplet
        int second=arr[i]+2*d;//the third number in the triplet

        if(binarySearch(arr,n,first) && binarySearch(arr,n,second)){
            count++;
        }
    }
    return count;
}
int main(){
    int arr[]={15,5,20,10,25,30,35,40};
    int n=8;
    int d=5;
    sort(arr, arr + n);
    int answer=triplets(arr,n,d);
    cout<<answer<<endl;
}