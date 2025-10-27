#include <iostream>
using namespace std;

//If you're asking for how "isalnum()" works internally, it's a built-in function from the C++ <cctype> header
bool isAlnum(char c) {
    // Check if c is a digit
    if (c >= '0' && c <= '9') return true;

    // Check if c is a lowercase letter
    if (c >= 'a' && c <= 'z') return true;

    // Check if c is an uppercase letter
    if (c >= 'A' && c <= 'Z') return true;

    // Otherwise, it's not alphanumeric
    return false;
}
bool checkPalindrome(string s)
{
    // Write your code here.
    int n=s.size();
    int st=0;
    int e=n-1;
    while(st<=e){
        while (st < e && !isAlnum(s[st])) st++;
        while (st < e && !isAlnum(s[e])) e--;

        if(tolower(s[st])!=tolower(s[e])){
            return false;
        }
        else{
            st++;
            e--;
        }
    }
    return true;
}

int main() {
    char ch;
    cout<<"Enter the character:";
    cin >> ch;

    if (isAlnum(ch)){
        cout << ch << " is alphanumeric.\n";
    }
    else{
        cout << ch << " is NOT alphanumeric.\n";
    }

    char name[100];
    cout<<"Enter the string:";//codingninjassajNiNgNidoc,aaBBa@
    cin>>name;

    if (checkPalindrome(name)){
        cout<<"name is palindrome."<<endl;
    }
    else{
        cout<<"name is not palindrome."<<endl;
    }
}