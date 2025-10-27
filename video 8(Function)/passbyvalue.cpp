#include<iostream>
using namespace std;

void dupli(int n){
    n++;
    cout<<"Value of n is:"<<n<<endl;
}
int main(){
    int n;
    cin>>n;

    dupli(n);
    cout<<"The value of n is:"<<n<<endl;
}
// "Pass by value" means that when a function is called, a copy of the actual argument is passed to the function. Changes made to the parameter inside the function do not affect the original variable outside the function.

