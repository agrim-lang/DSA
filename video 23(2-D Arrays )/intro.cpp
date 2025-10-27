#include<iostream>
using namespace std;

int main(){
    // Create 2-D Array
   // int arr[3][4]={1,2,3,4,5,6,7,8,9,0,11,22};
   int arr[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};

    // Taking input row wise
  /* for(int row=0;row<3;row++){
        for(int col=0;col<4;col++){
            cin>>arr[row][col];
        }
    } */
    // Printing the Array row wise
    cout<<"Printing array row wise"<<endl;
    for(int row=0;row<3;row++){
        for(int col=0;col<4;col++){
            cout<<arr[row][col]<<" ";
        }
        cout<<endl;
    } 
    // Taking input column wise
   /* for(int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            cin>>arr[col][row];
        }
    } */
    // Printing the Array column wise
    cout<<"Printing array column wise"<<endl;
    for(int col=0;col<4;col++){
        for(int row=0;row<3;row++){
            cout<<arr[col][row]<<" ";
        }
        cout<<endl;
    }
}