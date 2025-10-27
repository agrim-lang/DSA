#include<iostream>
using namespace std;  

// you have been given an sorted array consisting of N elements.You are also given an integer k.
// Now our task is to find the first and the last occurence of k in the given array.
int firstocc(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    int mid=(start+end)/2;
    int ans=-1;//Agr value present na ho toh -1 print kr dega
    while(start<=end){
        if(arr[mid]==key){
        ans=mid;
        end=mid-1;
        }
        else if(key>arr[mid]){
        start=mid+1;
        }
        else{
        end=mid-1;
        }
        mid=(end+start)/2;
    }
    return ans;
}

int lastocc(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    int mid=(start+end)/2;
    int ans=-1;//Agr value present na ho toh -1 print kr dega
    while(start<=end){
        if(arr[mid]==key){
        ans=mid;
        start=mid+1;
        }
       else if(key>arr[mid]){
        start=mid+1;
        }
        else{
        end=mid-1;
        }
        mid=(start+end)/2;
    }
    return ans;
}

int main(){
        int arr[11]={1,3,3,3,3,3,3,3,4,5,7};
        int key;
    cout<<"Enter the number you search for:";
    cin>>key;

    int found=firstocc(arr,11,key);
    cout<<"first occurence of the given number is at the index:"<<found<<endl;

    found=lastocc(arr,11,key);
    cout<<"last occurence of the given number is at the index:"<<found<<endl;
}