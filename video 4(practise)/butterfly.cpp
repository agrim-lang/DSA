#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=i){
            cout<<"*";
            j=j+1;
        }
        int space=2*(n-i);
        while(space){
            cout<<" ";
            space=space-1;
        }
         j=1;
        while(j<=i){
            cout<<"*";
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    }
    int row=n-1;
    while(row>=1){
        int col=1;
        while(col<=row){
            cout<<"*";
            col=col+1;
        }
        int space=2*(n-row);
        while(space){
            cout<<" ";
            space=space-1;
        }
        col=1;
        while(col<=row){
            cout<<"*";
            col=col+1;
        }
        cout<<endl;
        row=row-1;
    }
    }
 