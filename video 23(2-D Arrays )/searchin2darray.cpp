#include<iostream>
using namespace std;

// We must have to specify the column size,when passing a 2D array as a parameter
bool isPresent(int arr[][3],int key,int row,int col){
    for(int row=0;row<3;row++){
        for(int col=0;col<4;col++){
            if(arr[row][col]==key){
                return true;
            }
        }
    }
    return false;
}
int main(){
    int arr[2][3]={4,6,8,1,2,9};
    int key;
    cout<<"Enter the number you are searching for:";
    cin>>key;

    if(isPresent(arr,key,2,3)){
        cout<<"Number is present"<<endl;
    }
    else{
        cout<<"Number is not present"<<endl;
    }
}