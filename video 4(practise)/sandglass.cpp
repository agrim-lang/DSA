#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int row=n;
    // Upper half of the diamond
    while(row>=1){
    int space=n-row;
     // Printing leading spaces
    while(space){
        cout<<" ";
        space=space-1;
    }
     // Printing stars
    int j=1;
    while(j<=row){
        cout<<"* ";
        j=j+1;
    }
    cout<<endl;
    row=row-1;
}
     // Lower half of diamond
    int i=1;//Start one row below middle
    while(i<n){
        int space=n-i-1;
        // Printing leading spaces
        while(space){
            cout<<" ";
            space=space-1;
        }
        // Printing stars  
        int m=0;
        while(m<=i){
            cout<<"* ";
            m=m+1;
        }
        cout<<endl;
        i=i+1;
    }
}