#include<iostream>
using namespace std;


// 1 ->Prime number
// 0 ->Not a Prime number
bool isprime(int n)
{
    for(int i=2;i<n;i++){
        if(n%i==0){
            return 0;//Not a prime number
        }
        // return 1;(You're returning 1 immediately after the first iteration, regardless of whether the loop is finished. That means the function only checks if n is divisible by 2 and then immediately decides it's prime otherwise — which is wrong.)
    }
    return 1;//Prime number
}
int main()
{
    int num;
    cout<<"Enter the value of number:";
    cin>>num;

    if (isprime(num)){
        cout<<"Number is prime"<<endl;
    }
    else{
        cout<<"Number is not prime"<<endl;
    }
}