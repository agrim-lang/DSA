#include<iostream>
using namespace std;

int fibonacci(int n){
    // Base Case
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    int ans=fibonacci(n-1)+fibonacci(n-2);
    return ans;
}
int main(){
    int n=5;
    int result=fibonacci(n);
    cout<<result<<endl;
}