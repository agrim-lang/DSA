#include<iostream>
using namespace std;

bool isPossible(int arr[],int k,long long mid){
    int painterCount=1;
    int paintSum=0;
    int n=4;
    for(int i=0;i<n;i++){
        if(paintSum+arr[i]<=mid){
            paintSum=paintSum+arr[i];
        }
        else{
            painterCount++;
            if(painterCount>k || arr[i]>mid){
                return false;
            }
            paintSum=arr[i];
        }
    }
    return true;
}

int findLargestMinDistance(int arr[], int k)
{
    long long start=0;
    long long sum=0;
    int n=4;
    long long ans=-1;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    long long end=sum;
    while(start<=end){
       long long mid=start+(end-start)/2;
    if(isPossible(arr,k,mid)){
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
    int arr[]={10,20,30,40};
    int k=2;
    int answer=findLargestMinDistance(arr,k);
    cout<<answer<<endl;
}