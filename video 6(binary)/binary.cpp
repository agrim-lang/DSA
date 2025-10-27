#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;

    // Digit to binary
    long long ans=0;
    int i=0;
    int bit;
    while(n!=0){
        bit=n&1;
        ans=(bit*pow(10,i))+ans;//Formula for reversing the bits
        n=n>>1;
        i++;
    }
    
    cout<<ans<<endl;
}