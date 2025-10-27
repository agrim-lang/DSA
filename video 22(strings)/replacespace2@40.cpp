#include<iostream>
#include<string>
#include<vector>
using namespace std;

string replaceSpaces(string s){
    // Count the number of spaces
    int spaceCount=0;
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        if(ch==' '){
            spaceCount++;
        }
    }
    // Original length and new length
    int originalLength = s.length();
    int newLength = originalLength + 2 * spaceCount; // 1 space -> 3 chars (@40), so +2 extra for each
    s.resize(newLength); // Resize the string to fit new characters

    // Work from the end
    int i=originalLength-1;// pointer at end of original content
    int j=newLength-1;// pointer at end of resized string

    while(i>=0){
        if(s[i] == ' '){
            s[j--] = '0';
            s[j--] = '4';
            s[j--] = '@';
        }
        else{
            s[j--] = s[i];
        }
        i--;
    }
    return s;
}
void printString(string s){
    int n=s.length();
    for(int i=0;i<n;i++){
        cout<<s[i];
    }
    cout<<endl;
}
int main(){
    string str="What is your name";
    string replacedStr=replaceSpaces(str);
    printString(replacedStr);
}