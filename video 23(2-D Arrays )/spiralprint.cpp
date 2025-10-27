#include<iostream>
using namespace std;

void spiral(int arr[][3],int row,int col){
    int count=0;
    int total=row*col;
    int startingRowIndex=0;
    int endingRowIndex=row-1;
    int startingColIndex=0;
    int endingColIndex=col-1;
    
    while(count<total){
        // Left to right traversal →
        for(int i=startingColIndex;count<total && i<=endingColIndex;i++){
            cout << arr[startingRowIndex][i] << " ";
            // Example: arr[0][0], arr[0][1], arr[0][2] → 1 2 3
            count++;
        }
        startingRowIndex++;
        // Moves top boundary one row down.

        // Top to bottom traversal ↓
        for(int i=startingRowIndex;count<total && i<=endingRowIndex;i++){
            cout << arr[i][endingColIndex] << " ";
            // Example: arr[1][2], arr[2][2] → 6 9
            count++;
        }
        endingColIndex--;
        // Moves right boundary one column to the left.

        // Right to left traversal ←
        for(int i=endingColIndex;count<total && i>=startingColIndex;i--){
            cout << arr[endingRowIndex][i] << " ";
            // Example: arr[2][1], arr[2][0] → 8 7
            count++;
        }
        endingRowIndex--;
        // Moves bottom boundary one row up.

        // Bottom to top traversal ↑
        for(int i=endingRowIndex;count<total && i>=startingRowIndex;i--){
            cout << arr[i][startingColIndex] << " ";
            // Example: arr[1][0] → 4
            count++;
        }
        startingColIndex++;
        // Moves left boundary one column to the right.
    }
}
int main() {
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    spiral(arr,3,3);
}