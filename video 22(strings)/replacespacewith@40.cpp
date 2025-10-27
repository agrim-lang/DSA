#include<iostream>
#include<vector>
#include<string>
using namespace std;

string replaceSpace(string s){
    string temp="";

    for(int i=0;i<s.length();i++){
        if(s[i]==' '){
            temp.push_back('@');
            temp.push_back('4');
            temp.push_back('0');
        }
        else{
            temp.push_back(s[i]);
        }
    }
    return temp;
}
void printString(string s){
    int n=s.length();
    for(int i=0;i<n;i++){
        cout<<s[i];
    }
    cout<<endl;
}
int main(){
    string str="My name is agrim";
    string replacedStr=replaceSpace(str);
    printString(replacedStr);
}