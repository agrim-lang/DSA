#include<iostream>
#include<string>
using namespace std;

string removeOccurrences(string s, string part) {
    while (s.find(part) != string::npos) {
        s.erase(s.find(part), part.length());
    }
    return s;
}

int main() {
    string s1 = "daabcbaabcbc";
    string part1 = "abc";
    cout << removeOccurrences(s1, part1) << endl; // Output: dab

    string s2 = "axxxxyyyyb";
    string part2 = "xy";
    cout << removeOccurrences(s2, part2) << endl; // Output: ab
}
/*        s.find(part)
This searches for the first (leftmost) occurrence of the string part inside string s.
It returns the index (position) where part starts in s.
If part is not found, it returns a special constant: string::npos.

        string::npos
string::npos is a constant in C++ that means "no position".
Its value is -1 internally (an unsigned large number), and it represents "not found" in string functions.

*/

/*                            What is string::npos?
string::npos is a special constant in C++
It stands for "no position"
Its value is: 18446744073709551615 (which is basically -1 for size_t)
It means: substring not found
*/