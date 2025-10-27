#include<iostream>
using namespace std;

int main()
{
    // Given an interger number n,return the difference between the product of its digits and the sum of its digits
    int product=1;
    int sum=0;
    int n,num;
    cout<<"Enter the value of n:"<<endl;
    cin>>n;
    while(n!=0){
        // for n=234(leet code)
        num=n%10;//234%10=4,23%10=3,2%10=2
        product=product*num;//1*4=4,4*3=12,12*2=24
        sum=sum+num;//0+4=4,4+3=7,7+2=9

        n=n/10;//234/10=23,23/10=2,2/10=0
    }
   int ans=product-sum;
    cout<<ans<<endl;
}