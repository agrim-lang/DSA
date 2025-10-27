#include<iostream>
using namespace std;

int peakelement(int arr[],int n){
    int maxelement=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>maxelement){
            maxelement=arr[i];
        }
    }
    return maxelement;
}
int peakelementindex(int arr[],int n){
    int maxelementindex=0;
    for(int i=1;i<n;i++){
        if(arr[i]>arr[maxelementindex]){
            maxelementindex=i;
        }
    }
    return maxelementindex;
}
int main(){
    int arr[6]={10, 25, 47, 3, 89, 65};
    cout<<"Peak element in the array is:";
    int found=peakelement(arr,6);
    cout<<found<<endl;
    cout<<"Index of Peak element in the array is:";
    found=peakelementindex(arr,6);
    cout<<found<<endl;

}