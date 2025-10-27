#include<iostream>
using namespace std;

int main()
{
   /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=i){ 
          char ch='A'+i-1;
        cout<<ch;
        j=j+1;
        }
        cout<<endl;
        i=i+1;
}*/

    /*int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    int count=0;
    while(i<=n){
        int j=1;
        while(j<=i){ 
          char ch=count+'A';
        cout<<ch;
        count=count+1;
        j=j+1;
        }
        cout<<endl;
        i=i+1;
}*/

    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=i){ 
          char ch=j-i+'A'+3;
        cout<<ch;
        j=j+1;
        }
        cout<<endl;
        i=i+1;
}
}