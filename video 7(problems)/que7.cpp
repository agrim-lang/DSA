#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number:";
    cin>>n;
 
    // Given a signed 32-bit integerx,return x with its digits reversed.If reversing x causes the value go to outside the signed 32-bit integer range[-2^31,2^31-1],then return 0.
    int num;
    int ans=0;
    int INT_MAX;
    int INT_MIN;
    while(n!=0){
        if((ans>INT_MAX/10) || (ans<INT_MIN/10)){
            cout<<0;
        }
        num=n%10;
        n=n/10;
        ans=(ans*10)+num;//ans*10 kisi number ko int ke range se bhr bhi le jaa skta h 
        // Ex:suppose ans=2^31-10 Then ans*10 will exceed the range of int in this case we will print 0
    }
    cout<<ans<<endl;
}