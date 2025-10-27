#include <iostream>
#include <queue>
#include <map>
using namespace std;

string FirstNonRepeating(string A){
    map<char, int> count;
    string ans = "";
    queue<char> q;
    
    for(int i=0; i<A.length(); i++) {
        char ch = A[i];
        
        q.push(ch);
        count[ch]++;
        
        while(!q.empty()) {
            if(count[q.front()] > 1){
                q.pop();
            }
            else
            {
                ans.push_back(q.front());
                break;
            }
        }
        if(q.empty()){
            ans.push_back('#');
        }
    }
    return ans;
}

int main() {
    string input;
    cout << "Enter a string of characters: "; // aabc
    cin >> input;

    string result = FirstNonRepeating(input);
    cout << "First non-repeating characters in stream: " << result << endl;

}