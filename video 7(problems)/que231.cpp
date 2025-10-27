#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;

    bool ispossible=false;
    for(int i=0;i<=30;i++){
        if(pow(2,i)==n){
            ispossible=true;
        }
    }
    if(ispossible){
        cout<<"True"<<endl;
    }
    else{
        cout<<"False"<<endl;
    }
}