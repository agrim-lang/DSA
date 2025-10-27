#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;  
    // Upper half of the diamond
    while(i<=n){
    int space=n-i;
    // Printing leading spaces
    while(space){
        cout<<" ";
        space=space-1;
    }
    // Printing stars
    int j=1;
    while(j<=i){
        cout<<"* ";
        j=j+1;
    }
    cout<<endl;
    i=i+1;
}
    // Lower half of diamond
    int row=n-1;//Start one row below middle
    while(row>=1){
        int space=n-row;
        // Printing leading spaces
        while(space){
            cout<<" ";
            space=space-1;
        }  
        // Printing stars  
        int m=1;
        while(m<=row){
            cout<<"* ";
            m=m+1;
        }
        cout<<endl;
        row=row-1;
    }
}