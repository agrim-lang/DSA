#include<iostream>
using namespace std;

int main()
{
      /*  int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        // Printing Space first
        int space=n-i;
        while(space){
            cout<<" ";
            space=space-1;
        }
        // Printing Stars now
        int j=1;
        while(j<=i){
            cout<<"*";
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    } */

    /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=0;
    while(i<n){
       int j=0;
       int m=n-i;
        while(j<m){
            cout<<"*";
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    } */

    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        // Printing Space first
        int space=i-1;
        while(space){
            cout<<" ";
            space=space-1;
        }
        // Printing Stars now
        int j=0;
        int m=n-i;
        while(j<=m){
            cout<<"*";
            j=j+1;
        }
        cout<<endl;
        i=i+1;
}
}