#include<iostream>
using namespace std;

int main()
{
   /* int n;
    cout<<"Enter the last value of n upto which you want to print the numbers:";
    cin>>n;
    int i=1;
    while(i<=n){
        cout<<i<<" ";
        i=i+1;
    }*/

    /*int n;
    cout<<"Enter the value of n:"<<endl;
    cin>>n;
    int sum=0,i=1;
    while(i<=n){
        sum=sum+i;
        i=i+1;
    }
    cout<<"sum upto n is:"<<sum<<endl;*/

    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=2;
    while(i<n){
        if(n%i==0){
            cout<<"n is not prime for:"<<i<<endl;
        }
        else{
            cout<<"n is prime for:"<<i<<endl;
        }
        i=i+1;
    }
}