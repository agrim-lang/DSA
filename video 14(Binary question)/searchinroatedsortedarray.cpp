#include<iostream>
using namespace std;

int getpivot(int arr[], int n){
    int start=0,end=n-1,mid=start+(end-start)/2;
    while(start<end){
        if(arr[mid]>=arr[0]){
            start=mid+1;
        }
        else{
            end=mid;
        }
        mid=start+(end-start)/2;
}
    return start;
}
int binary(int arr[],int start,int end,int key){
    // int mid=(start+end)/2;(It will give an error if mid int ki range se bahar chla jaaye)
    int mid=start+(end-start)/2;

    while(start<=end){
        if(arr[mid]==key){
        return mid;
        }
        // If we go to the left part of the mid element
        if(key>arr[mid]){
        start=mid+1;
        }
        // For the left part of the mid element
        else{
        end=mid-1;
        }
        mid=start+(end-start)/2;//Update the value of mid
    }
    return -1;//If element not present in the given array
}
int main()
{
    cout<<"Enter the value of k:";
    int k;
    cin>>k;
    int arr[5]={7,9,1,2,3};
    int pivot=getpivot(arr,5);
    if(k>=arr[pivot] && k<=arr[4]){
       int ans=binary(arr,pivot,4,k);
       cout<<ans<<endl;
    }
    else{
        int ans=binary(arr,0,pivot-1,k);
        cout<<ans<<endl;
    }
}
