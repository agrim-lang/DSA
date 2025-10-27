#include<iostream>
using namespace std;

int main()
{
    char ch;
    cout<<"Enter the value of ch:";
    cin>>ch;
if(ch>='a'&&ch<='z'){
    cout<<"This is lower case alphabet"<<endl;
}
else if(ch>='A'&&ch<='Z'){
    cout<<"This is upper case alphabet"<<endl;
}
else{
    cout<<"This is numeric"<<endl;
}
}