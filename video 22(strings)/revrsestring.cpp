#include<iostream>
#include<vector>
#include<string>
using namespace std;

void reverse(vector<char>& s, int start, int end){
    while(start<end){
        swap(s[start++],s[end--]);
    }
}
void reversewords(vector<char>& s){
    // Part 1-Reverse the whole string
    int n=s.size();
    reverse(s,0,n-1);//if I want to reverse only words of the string then comment out this line
    // Part 2-Reverse each word one by one
    int start=0;
    for(int end=0;end<=n;end++){
        if(s[end]==' ' || end==n){
            reverse(s,start,end-1);
            start=end+1;
        }
    }
}
int main(){
    string str="My name is Agrim";

    // Convert string to vector<char>
    vector<char> s(str.begin(), str.end());

    reversewords(s);

    // Print the result
    for (int i = 0; i < s.size(); i++) {
    char c = s[i];
    cout << c;
}
cout<<endl;
}
