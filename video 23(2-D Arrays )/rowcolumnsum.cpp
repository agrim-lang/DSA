#include<iostream>
#include <climits>
using namespace std;

void printRowSum(int arr[][3],int row,int col){
    for(int row=0;row<2;row++){
        int sum=0;
        for(int col=0;col<3;col++){
            sum=sum+arr[row][col];
        }
        cout << "Sum of row " << row << ": " << sum << endl;
    }
    cout<<endl;
}
void printColSum(int arr[][3],int row,int col){
    for(int col=0;col<3;col++){
        int sum=0;
        for(int row=0;row<2;row++){
            sum=sum+arr[row][col];
        }
        cout << "Sum of column " << col << ": " << sum << endl;
    }
    cout<<endl;
}
int largestRowSum(int arr[][3], int row, int col) {

    int maxi = INT_MIN;
    int rowIndex = -1;

    for(int row=0; row<2; row++) {
        int sum = 0;
        for(int col=0; col<3; col++) {
            sum += arr[row][col];
        }
        if(sum > maxi ) {
            maxi = sum;
            rowIndex = row;
        }
    }
    cout << "the maximum sum is " << maxi << endl;
    cout<<"Maximum sum is at the index:"<<rowIndex<<endl;
}
int main(){
    int arr[2][3]={4,6,8,1,2,9};

    printRowSum(arr,2,3);
    printColSum(arr,2,3);
    largestRowSum(arr,2,3);
}