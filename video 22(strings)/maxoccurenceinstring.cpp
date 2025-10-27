#include<iostream>
#include<string>
using namespace std;

char getMaxOccurence(string s){
   int arr[26]={0};// Array to store frequency of each character from 'a' to 'z'
   for(int i=0;i<s.length();i++){
    char ch=s[i];
    int number =0;
    if(ch>='a' && ch<='z'){//Lower case 
        number=ch-'a';
    }
    else{//Upper case
        number=ch-'A';
    }
    arr[number]++;
   }
   /* #Loop through the string, and for each character:
        *Convert the character to an index using ch - 'a'.
    #Example: 'c' - 'a' = 2
        *Increment the count at that index. */

    //# Loop through the frequency array arr to find the maximum frequency.
    //# Keep track of the index ans where the maximum was found.
   int maxi=-1,ans=0;
   for(int i=0;i<26;i++){
    if(maxi<arr[i]){
        ans=i;
        maxi=arr[i];
    }
   }
   return ans+'a';
}
int main(){
    string str="tEstsamplE";
    char max=getMaxOccurence(str);
    cout<<"The character which occur maximum times is:"<<max<<endl;
}