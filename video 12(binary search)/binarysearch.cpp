#include<iostream>
using namespace std;

int binary(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    // int mid=(start+end)/2;(It will give an error if mid int ki range se bahar chla jaaye)
    int mid=start+(end-start)/2;

    while(start<=end){
        if(arr[mid]==key){
        return mid;
        }
        // If we go to the left part of the mid element
        if(key>arr[mid]){
        start=mid+1;
        }
        // For the left part of the mid element
        else{
        end=mid-1;
        }
        mid=start+(end-start)/2;//Update the value of mid
    }
    return -1;//If element not present in the given array
}
int main()
{
    int arr[5]={1,2,3,4,5};
    int brr[8]={11,12,13,14,15,16,17,18};
    int key;
    cout<<"Enter the number you search for:";
    cin>>key;

    int found=binary(arr,5,key);
    cout<<"Index of given number is:"<<found<<endl;
    found=binary(brr,8,key);
    cout<<"Index of given number is:"<<found<<endl;
}
/*                       🧠 The Problem with (start + end)/2
When both start and end are large numbers, their sum can exceed the maximum limit of an int (typically 2^31 - 1 or about 2.1 billion). This causes an integer overflow, which results in incorrect or even negative values.

🔴 Example (Overflow Case):

int start = 2,000,000,000;
int end = 2,000,000,000;
int mid = (start + end)/2; // This will overflow!
start + end = 4,000,000,000 → exceeds the int limit

Causes wrong result or crash

                            ✅ Why start + (end - start)/2 is Safe
This method avoids adding two potentially large numbers. Instead:

end - start is never more than size of array, which is safe

So no overflow occurs

🔴 Example (Same Case):

int start = 2,000,000,000;
int end = 2,000,000,000;
int mid = start + (end - start)/2; // SAFE: mid = 2,000,0

*/