#include<iostream>
#include<vector>
#include<string>
using namespace std;

string duplicates(string s){
    int i=0;// It tells us where to write the next character in the string.
    for (int j=0;j<s.length();j++) {// j reads characters one by one.
        if (i>0 && s[i-1]==s[j]) {
            i--;
        } else {
            s[i]=s[j];
            i++;
        }
    }
    return s.substr(0, i);// We return the string from index 0 to i-1 → s.substr(0, 2) = "ca"
}
void printString(string s){
    int n=s.length();
    for(int i=0;i<n;i++){
        cout<<s[i];
    }
    cout<<endl;
}
int main(){
    string str="azxxzy";
    string result=duplicates(str);
    printString(result);
}