#include<iostream>
using namespace std;

void print(int arr[], int s, int e) {
    cout << "Searching in: ";
    for(int i=s; i<=e; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
bool binarySearch(int *arr, int s, int e , int k ) {
    print(arr,s,e);
    //Base Case--->element not found
    if(s>e) return false;

    int mid = s + (e-s)/2;

    //element found
    if(arr[mid] == k) return true;

    if(arr[mid] < k) {
        return binarySearch(arr, mid+1, e, k);
    }
    else{
        return binarySearch(arr, s, mid-1, k);
    }
}
int main() {

    int arr[11] = {2,4,6,10,14,18,22,38,49,55,222};
    int size = 11;
    int key = 212;

    if(binarySearch(arr,0,size-1,key)){
        cout<<"Key is present."<<endl;
    }
    else{
        cout<<"Key is absent."<<endl;
    }
}