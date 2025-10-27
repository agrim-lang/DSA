#include<iostream>
using namespace std;

int main()
{
   /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int sum=0;
    for(int i=1;i<=n;i++){
        // sum=sum+i;
        sum+=i;
    }
    cout<<sum<<endl;*/

                                       // Fibonacci series
   /* int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int a=0,b=1,sum=0;
    cout<<a<<" "<<b;
    for(int i=1;i<=n;i++){
         sum=a+b;
        cout<<" "<<sum;
        a=b;
        b=sum;
    }*/

    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    
    bool isprime=1;
    int i;
    for(i=2;i<n;i++){
        if(n%i==0){
            isprime=0;
            break;//for ending the loop
        }       
    }
    if(isprime==0){
        cout<<"is not a prime number"<<endl;
    }
    else{
        cout<<"is a prime number"<<endl;
    }
}