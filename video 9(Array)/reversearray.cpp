#include<iostream>
using namespace std;

void reversearray(int arr[],int size){
    int start=0;
    int end=size-1;
    while(start<=end){
        swap (arr[start],arr[end]);
        start++;
        end--;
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
    int arr[6]={1,2,3,4,5,6};
    int brr[5]={5,4,3,2,1};

    reversearray(arr,6);
    reversearray(brr,5);

    PrintArray(arr,6);
    PrintArray(brr,5);
}