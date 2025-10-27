#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    char ch='a';//Track the current character globally
    while(i<=n){
        int j=1;
        while(j<=i){
            // Check if character count is even or odd to decide case
            if((ch - 'a') % 2 == 0){
                cout<<(char)tolower(ch);
            }
            else{
                cout<<(char)toupper(ch);
            }
            ch=ch+1;
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    }
}