#include<iostream>
using namespace std;

int reverse(int arr[],int size){
    for(int i=0;i<size;i=i+2){
        if(i+1<size){
            swap(arr[i],arr[i+1]);
        }
    }
}
void PrintArray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int arr[8]={1,2,3,4,5,6,7,8};
    int brr[7]={1,2,3,4,5,6,7};

    reverse(arr,8);
    reverse(brr,7);

    PrintArray(arr,8);
    PrintArray(brr,7);
} 