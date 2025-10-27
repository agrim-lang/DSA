#include<iostream>
#include<vector>
using namespace std;

 bool searchMatrix(vector<vector<int>>& matrix, int key){
    int row=matrix.size();
    int col=matrix[0].size();
    int start=0;
    int end=row*col-1;

    while(start<=end){
        int mid=start+(end-start)/2;
        int element=matrix[mid/col][mid%col];

        if(element==key){
            return true;
        }
        else if(element<key){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    return false;
}
int main(){
    vector<vector<int>> arr ={{1,3,5,7},{10,11,16,20},{23,30,34,60}};

    if(searchMatrix(arr,5)){
        cout<<"Key is present."<<endl;
    }
    else{
        cout<<"Key is not present."<<endl;
    }
}
/*                    int element = matrix[mid / col][mid % col];
    (This line is converting a 1D index (mid) into a 2D index to access an element in a 2D matrix.)
# mid / col gives us → row number
# mid % col gives us → column number

Example: {10, 20, 30},
         {40, 50, 60},
         {70, 80, 90}
Let’s take mid = 5, and col = 3

matrix[mid / col][mid % col]
mid / col = 5 / 3 = 1 → this gives row index
mid % col = 5 % 3 = 2 → this gives column index

matrix[1][2] = 60
So element = 60
This line allows you to treat a 2D matrix like a 1D array, but still access it correctly as 2D. */
