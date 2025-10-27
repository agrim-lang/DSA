#include<iostream>
#include<vector>
#include<string>
using namespace std;

int compression(string &s){
    int n=s.length();
    int write=0;// write: position where we write the compressed result.
    int read=0;//  read: pointer to read characters from the input.
    while(read<n){// This loop continues until we process all characters in the array.
        char currentChar=s[read];// Store the current character into currentChar.
        int count=0;
        while(read<n && currentChar==s[read]){  // read = 0: chars[read] = 'a'   
            read++;                             // read = 1: chars[read] = 'a'
            count++;                            // read = 2: chars[read] = 'b' → condition breaks
        }                                       // So 'a' repeats 2 times, read = 2, count = 2 

        s[write++]=currentChar;// Now chars = {'a', ...} and write = 1

        if(count>1) {                                      // In this example, count = 2, so:
                    string countStr = to_string(count);    // countStr = "2"
            for (int i=0;i<countStr.length();i++) {        // chars[write++] = '2'
                s[write++]=countStr[i];                    // Now:
            }                                              // chars = {'a', '2', ...}, write = 2 
        }                                             
    }
    return write;
}
int main(){
    string str="aaabcccccaaa";
    int result=compression(str);
    cout << "Compressed length: " << result << endl;
    cout << "Compressed string: " << str.substr(0, result) << endl;
}
/*                str.substr(0, result) Explained:
# str is the original string, which your compression function has modified in-place.
# .substr(start, length) is a C++ string function that returns a substring:
# start: where the substring starts (here, index 0)
# length: how many characters to include (here, result, the number of valid characters after compression)
# So str.substr(0, result) gives you only the compressed part of the string.  */