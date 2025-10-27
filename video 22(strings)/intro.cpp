#include<iostream>
using namespace std;

int getLength(char name[]){
    int count=0;
    for(int i=0;name[i]!='\0';i++){
        count++;
    }
    return count;
}
void reverse(char name[], int n) {
    int s=0;
    int e = n-1;
    while(s<e) {
        swap(name[s++], name[e--]);
    }
}
// Give false for Noon(because of upper and lower case)
bool checkPalindrome(char name[],int n){
    int s=0;
    int e=n-1;
    while(s<=e){
        if(name[s]!=name[e]){
            return 0;
        }
        else{
            s++;
            e--;
        }
    }
    return 1;
}
char toLowerCase(char ch){
    if(ch>='a' && ch<='z'){
        return ch;
    }
    else{
        char temp=ch-'A'+'a';
        return temp;
    }
}
char toUpperCase(char ch){
    if(ch>='A' && ch<='Z'){
        return ch;
    }
    else{
        char temp=ch-'a'+'A';
        return temp;
    }
}
// Give false for Noon(because of upper and lower case)
bool checkPalindrome2(char name[],int n){
    int s=0;
    int e=n-1;
    while(s<=e){
        if(toLowerCase(name[s])!=toLowerCase(name[e])){
            return 0;
        }
        else{
            s++;
            e--;
        }
    }
    return 1;
}
int main( ) {
    char name[20];
    cout << "Enter your name:";
    cin >> name;

    // name[2] = '\0';
    cout << "1)Your name is:"<<name<<endl;

    int len = getLength(name);
    cout << "2)Length: " << len << endl;

    reverse(name,len);
    cout << "3)Your name is:"<<name<<endl;

    if (checkPalindrome(name,len)){
        cout<<"4)name is palindrome."<<endl;
    }
    else{
        cout<<"4)name is not palindrome."<<endl;
    }

    cout << "5)CHARACTER is " << toLowerCase('b') << endl;
    cout << "6)CHARACTER is " << toLowerCase('C') << endl;

    cout << "7)CHARACTER is " << toUpperCase('b') << endl;
    cout << "8)CHARACTER is " << toUpperCase('C') << endl;

    if (checkPalindrome2(name,len)){
        cout<<"9)name is palindrome."<<endl;
    }
    else{
        cout<<"9)name is not palindrome."<<endl;
    }
}