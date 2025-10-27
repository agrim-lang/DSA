#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=n;
    while(i>=1){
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
        i=i-1;
    }
    int row=1;
    while(row<=n){
        int m=1;
        while(m<=row){
            cout<<"*";
            m=m+1;
        }
        int space=2*(n-row);
        while(space){
            cout<<" ";
            space=space-1;
    }
    m=1;
     while(m<=row){
            cout<<"*";
            m=m+1;
        }
        cout<<endl;
        row=row+1;
}
}