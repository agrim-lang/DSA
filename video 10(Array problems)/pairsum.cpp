#include<iostream>
using namespace std;

void pairsum(int arr[],int n,int s){
    bool found=false;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==s){
                cout<<arr[i]<<" "<<arr[j]<<endl;
                found=true;// Mark that we found at least one valid pair
            }
        }
    }
    if(!found){
        cout<<-1<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int arr[100];
    cout<<"Enter the array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int s;
    cout<<"Enter the sum:";
    cin>>s;

    cout<<"Pair of elements of sum "<<s<<" are:"<<endl;
    pairsum(arr,n,s);
}