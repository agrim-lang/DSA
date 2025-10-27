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
        int space=i-1;
        while(space){
            cout<<" ";
            space=space-1;
        }
        // Printing numbers now
        int j=0;
        int m=n-i;
        while(j<=m){
            cout<<""<<i;
            j=j+1;
        }
        cout<<endl;
        i=i+1;
} */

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
        // Printing numbers now
        int j=1;
        while(j<=i){
            cout<<""<<i;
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
        // int j=1;
        // int count=0;//Because we does not want to repeat 1234 again and again
        int count=i;
        while(count<=n){
            cout<<""<<count;
            count=count+1;
            // j=j+1;
        }
        cout<<endl;
        i=i+1;
} 
}