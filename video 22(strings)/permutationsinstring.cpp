#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool permutation(string s1,string s2){
    int len1=s1.length();
    int len2=s2.length();
    if(len1>len2){// If s1 is longer, there’s no way any substring of s2 could match its permutation.
            return false;
        }
        vector<int> count1(26, 0), count2(26, 0);
        // count1: frequency count of characters in s1
        // count2: frequency count of characters in current sliding window of s2

        for(int i=0;i<len1;i++){//  s1 = "ab" → count1: a=1, b=1
            count1[s1[i] - 'a']++;// first window of s2 = "ei" → count2: e=1, i=1
            count2[s2[i] - 'a']++;// count1 = [1,1,0,...] // 'a'=1, 'b'=1
        }// count2 = [0,0,0,0,1,0,0,...] 'e'=1, 'i'=1 
       
        for(int i=0;i<len2-len1;i++){
            // Loop from i = 0 to len2 - len1 = 6 (since window size = len1 = 2)
            // We'll slide a window of size 2 across s2
            if (count1==count2){
                return true;
            }
            else{
                count2[s2[i] - 'a']--;//  // remove the old character (leftmost of the window)
                count2[s2[i + len1] - 'a']++;//  // add the new character (next right in s2)
            }
        }
        return count1==count2;
}
int main(){
    string str1="ab";
    string str2="eidbaooo";

     if (permutation(str1,str2)){
        cout<<"TRUE\n";
    }
    else{
        cout<<"FALSE.\n";
    }
}