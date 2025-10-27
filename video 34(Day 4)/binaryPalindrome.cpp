#include <bits/stdc++.h>
using namespace std;

string getBinary(long long n) {
    if (n == 0)
        return "";
    return getBinary(n / 2) + char((n % 2) + '0');
}

bool isBinaryPalindrome(long long n) {
    string binary = getBinary(n);
    int s = 0, e = binary.length() - 1;
    while (s < e) {
        if (binary[s] != binary[e])
            return false;
        s++;
        e--;
    }
    return true;
}

int main() {
    int n=7;

    if(isBinaryPalindrome(n)){
        cout<<"Palindrome."<<endl;
    }
    else{
        cout<<"not Palindrome."<<endl;
    }
}