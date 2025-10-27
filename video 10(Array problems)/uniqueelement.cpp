#include<iostream>
using namespace std;

// SOLUTION:
// Suppose we have an array arr[5]={1,1,2,2,3} agr hum iske saare elements ka XOR le le toh jo elements repeat ho rhe h unka XOR 0 ho jaayega aur jo aakhri element bachega whi answer hoga.Ex:0^1^1^2^2^3=3(which is our answer)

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
    cout<<ans<<endl;
}