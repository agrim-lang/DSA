#include<iostream>
using namespace std;

int main()
{
   /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
      int  j=1;
        while(j<=n){
            char ch='A'+i-1;
            cout<<ch;
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    } */

       /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
      int  j=1;
        while(j<=n){
            char ch='A'+j-1;
            cout<<ch;
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    } */

        int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    int count=0;
    while(i<=n){
      int  j=1;
        while(j<=n){
           char ch=count+'A';
            cout<<ch;
            count=count+1;
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    } 

 /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n){ 
          char ch=i+j+'A'-2;
        cout<<ch;
        j=j+1;
        }
        cout<<endl;
        i=i+1;
} */
}