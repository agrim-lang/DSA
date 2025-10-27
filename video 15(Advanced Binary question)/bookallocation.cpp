#include<iostream>
using namespace std;

bool isPossible(int arr[],int students,int books,long long mid){
    int studentCount=1;
    int bookSum=0;
    for(int i=0;i<books;i++){
        if(bookSum+arr[i]<=mid){
            bookSum=bookSum+arr[i];
        }
        else{
            studentCount++;
            if(studentCount>students || arr[i]>mid){
                return false;
            }
            bookSum=arr[i];
        }
    }
    return true;
}
int bookAllocation(int arr[],int students,int books){
    int start=0;
    int sum=0;
    int ans=-1;
    for(int i=0;i<books;i++){
        sum=sum+arr[i];
    }
    int end=sum;
    while(start<=end){
        long long mid=start+(end-start)/2;
        if(isPossible(arr,students,books,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return ans;
}
int main(){
    int arr[]={2,2,3,3,4,4,1};
    int students=4;
    int books=7;
    int answer=bookAllocation(arr,students,books);
    cout<<answer<<endl;
}