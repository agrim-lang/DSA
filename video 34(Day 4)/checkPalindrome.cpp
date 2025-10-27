#include<iostream>
using namespace std;

bool checkPalindrome(string& str,int s,int e){
    // Base Case
    if(s>e) return true;

    if(str[s]!=str[e]) return false;

    // Recursive Call
    checkPalindrome(str,s+1,e-1);
}
int main() {
    string str = "yash";

    if(checkPalindrome(str,0,str.length()-1)){
        cout<<"is Palindrome."<<endl;
    }
    else{
        cout<<"not Palindrome."<<endl;
    }
}