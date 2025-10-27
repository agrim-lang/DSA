#include<iostream>
using namespace std;

void merge(int nums1[], int m, int nums2[], int n,int nums3[]) {
        int i=0,j=0,k=0;
        while(i<m && j<n){
            if(nums1[i]<nums2[j]){
                nums3[k]=nums1[i];
                k++;
                i++;
            }
            else{
                nums3[k]=nums2[j];
                k++;
                j++;
            }
        }
            while(i<m){//If nums1 still has remaining elements, copy them to nums3.
                nums3[k]=nums1[i];
                k++;
                i++;
            }
            while(j<n){//If nums2 still has remaining elements, copy them to nums3.
                nums3[k]=nums2[j];
                k++;
                j++;
            }
            for (int i = 0; i < m + n; i++) {//Copy the merged result from nums3 back into nums1.
            nums1[i] = nums3[i];
        }
    }
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}    
int main(){
    int arr1[6]={1,2,3,0,0,0};
    int m=3;
    int arr2[3]={2,5,6};
    int n=3;
    int arr3[6];

    merge(arr1,m,arr2,n,arr3);
    printArray(arr3,m+n);
}