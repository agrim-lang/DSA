#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    
    int count100=0,count50=0,count20=0,count1=0; 
    int step=1;
    int m=n;//Because I need the original value of n for printing n

    switch(step){
        case 1:
        count100=m/100;
        cout<<"The number of 100 rupees notes in "<<n<<" is:"<<count100<<endl;
        m=m%100;

        case 2:
        count50=m/50;
        cout<<"The number of 50 rupees notes in "<<n<<" is:"<<count50<<endl;
        m=m%50;

        case 3:
        count20=m/20;
        cout<<"The number of 20 rupees notes in "<<n<<" is:"<<count20<<endl;
        m=m%20;

        case 4:
        count1=m/1;
        cout<<"The number of 1 rupees notes in "<<n<<" is:"<<count1<<endl;
        break;

        // default:
        // cout<<"Invalid operation"<<endl;

    }
}