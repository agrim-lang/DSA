#include<iostream>
using namespace std;

void wave(int arr[][3],int row,int col){
    for(int i=0;i<col;i++){
        // Odd-indexed column: bottom to top
        if(i&1){
            cout << "Column " << i << " -> bottom to top: ";
            for(int j=row-1;j>=0;j--){
                cout << arr[j][i] << " ";
            }
        }
       // Even-indexed column: top to bottom
        else{
            cout << "Column " << i << " -> top to bottom: ";
            for(int j=0;j<row;j++){
                cout << arr[j][i] << " ";
            }
        }
        cout<<endl;
    }
}
int main() {
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    wave(arr,3,3);
}
