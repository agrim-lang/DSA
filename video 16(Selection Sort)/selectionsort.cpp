#include<iostream>
using namespace std;

int main(){
    int arr[]={6,8,0,1,3,9,6,12,65,76};
    for(int i=0;i<10-1;i++){
                int minIndex=i;
                for(int j=i+1;j<10;j++){
                if(arr[j]<arr[minIndex]){
                minIndex=j;
                }
                }
                swap(arr[minIndex],arr[i]);
        }
        for(int i=0;i<10;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
}