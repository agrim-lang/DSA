#include<iostream>
using namespace std;

// SOLUTION:
// Suppose we have an array arr[5]={1,2,3,4,1} agr hum iske saare elements ka XOR lele toh ans me 2^3^4 store ho jaayega aur firr hum ans ka arr[4]={1,2,3,4} ke saath XOR lenge toh ans me 1 store ho jaayega aur usse print kra lenge
int main()
{
    int ans=0,n;
    int arr[1000];
    cout<<"Enter the value of n:";
    cin>>n;
    
      for(int i=0;i<n;i++){
        cin>>arr[i];
      }  

    for(int i=0;i<n;i++){
        ans=ans^arr[i];
    }
    for(int i=1;i<n;i++){
    ans=ans^i;
    }
    cout<<ans<<endl;
}