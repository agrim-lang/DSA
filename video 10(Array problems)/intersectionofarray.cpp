#include<iostream>
using namespace std;

// Only true when both the array are sorted
void Intersection(int arr[],int brr[],int n,int m){
    int i=0,j=0;
        while(i<n && j<m){
            if(arr[i]==brr[j]){
                cout<<arr[i]<<" ";
                i++;
                j++;
            }
            else if(arr[i]<brr[j]){
                i++;
            }
            else{
                j++;
            }
        }
}
int main(){
    int n;
    cout<<"Enter the size of 1st array:";
    cin>>n;
    int arr[100];
    cout<<"Enter the array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int m;
    cout<<"Enter the size of 2nd array:";
    cin>>m;
    int brr[100];
    cout<<"Enter the array:";
    for(int i=0;i<m;i++){
        cin>>brr[i];
    }
    cout<<"The common elements in both the array are:"<<endl;
    Intersection(arr,brr,n,m);


}