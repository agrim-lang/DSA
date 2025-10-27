#include<iostream>
#include<stack>
using namespace std;

void printString(string s){
    int n = s.length();
    cout << "Final reversed string: ";
    for(int i = 0; i < n; i++){
        cout << s[i];
    }
    cout << endl;
}

int main(){
    stack<char> s;
    string str = "agrim";

    cout << "Original string: " << str << endl;

    // Step 1: Push each character into the stack
    cout << "\nPushing characters to stack:\n";
    for(int i = 0; i < str.length(); i++){
        char ch = str[i];
        s.push(ch);
        cout << "Pushed '" << ch << ", Stack top is now: " << s.top() << endl;
    }

    // Step 2: Pop characters from the stack and build reversed string
    string ans = "";
    cout << "\nPopping from stack to reverse the string:\n";
    while(!s.empty()){
        char ch = s.top();
        cout << "Top of stack: '" << ch << ", Adding to answer string\n";
        ans.push_back(ch);
        s.pop();
    }

    // Step 3: Print the reversed string
    cout << "\nPrinting reversed string:\n";
    printString(ans);
}