#include<iostream>
using namespace std;

int main()
{
    /*char ch='1';
    int num=1;

    switch(ch){
        case 1:cout<<"number 1"<<endl;
               cout<<"number 1 again"<<endl;
               break;

        case '1':switch(num){
                case 1:cout<<"Value of num is:"<<num<<endl;
        } 
                break;
    default:cout<<"It is a default case"<<endl;
    }*/

    int a,b;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b:"<<endl;
    cin>>b;

    char op;
    cout<<"Enter the operation you want to perform:"<<endl;
    cin>>op;

    switch(op){
        case '+':
        cout<<"The value of a+b is:"<<a+b<<endl;
        break;
        case '-':
        cout<<"The value of a-b is:"<<a-b<<endl;
        break;
        case '*':
        cout<<"The value of a*b is:"<<a*b<<endl;
        break;
        case '/':
        cout<<"The value of a/b is:"<<a/b<<endl;
        break;
        case '%':
        cout<<"The value of a%b is:"<<a%b<<endl;
        break;

        default:
        cout<<"Can't do that operation"<<endl;
    }

}