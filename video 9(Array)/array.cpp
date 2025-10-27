#include<iostream>
using namespace std;

int main()
{
    // Declaring an array
    int arr[15];
    // Accessing an array
    cout<<"Value at 12 index is:"<<arr[12]<<endl;
    cout<<"Value at 3 index is:"<<arr[3]<<endl;
    cout<<"Value at 7 index is:"<<arr[7]<<endl;
    // cout<<"Value at 20 index is:"<<arr[20]<<endl;(Must need an minimum array of size 21)

    // Initialising an array
    int sec[3]={2,5,7};

     // Accessing an element
    cout<<"Value at 2 index is:"<<sec[2]<<endl;
    cout<<"Value at 1 index is:"<<sec[1]<<endl;
    cout<<"Value at 0 index is:"<<sec[0]<<endl;
 
    int third[15]={1,6};

    int n=15;
    // Printing the array
    for(int i=0;i<n;i++){
        cout<<" "<<third[i];
    }
    cout<<endl;

    // Initialising all locations with 0
        int fourth[10]={0};

     n=10;
    // Printing the array
    for(int i=0;i<n;i++){
        cout<<" "<<fourth[i];
    }
    cout<<endl;

        // Initialising all locations with 1(Not possible with the line given below)
        int fifth[10]={1};

     n=10;
    // Printing the array
    for(int i=0;i<n;i++){
        cout<<" "<<fifth[i];
    }
    cout<<endl;

    // But Can be done by this method
    int array[10];
    for(int i=0;i<10;i++){
        array[i]=10;
        cout<<" "<<array[i];
    }
    cout<<endl;

    // Finding the size of array
    int fifthsize=sizeof(fifth)/sizeof(int);
    cout<<"The length of fifth array is:"<<fifthsize<<endl;
    int fourthsize=sizeof(fourth)/sizeof(int);
    cout<<"The length of fourth array is:"<<fourthsize<<endl;
    int thirdsize=sizeof(third)/sizeof(int);
    cout<<"The length of third array is:"<<thirdsize<<endl;

    // Array of characters
    char ch[4]={'y','a','s','h'};
    for(int i=0;i<4;i++){
        cout<<""<<ch[i];
    }
    cout<<endl;
}