#include<iostream>
using namespace std;

bool sorted(int *arr,int n){
    // Base Case
    if(n==0 || n==1) return true;

    if(arr[0]>arr[1]) return false;
    
    bool remainingPart=sorted(arr+1,n-1);
    return remainingPart;
}
int main(){
    int arr[5]={1,2,4,6,7};
    int n=5;

    if(sorted(arr,n)){
        cout<<"Array is soretd."<<endl;
    }
    else{
        cout<<"Array is not sorted."<<endl;
    }
}