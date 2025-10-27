#include<iostream>
using namespace std;

int poweroftwo(int n){
        int count=0;
    while(n!=0){
        if(n&1){
            count++;
        }
        n=n>>1;
    }
    return count;
}

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;

    int power=poweroftwo(n);
    if(power==1){
        cout<<"Yes! The given number is a power of 2"<<endl;
    }
    else{
        cout<<"No! The given number is not a power of 2"<<endl;
    }

}