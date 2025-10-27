#include <iostream>
using namespace std;

class Example1 {
    int health;     // 4 bytes
    char level;     // 1 byte
    // 3 bytes padding
};
/*                          📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    health	    4B	    aligned (4 bytes)
0x0004	    level	    1B	
0x0005	    padding	    3B	    to align object to 4/8 B

✔️ Total = 8 bytes
*/

class Example2 {
    char level;     // 1 byte
    int health;     // 4 bytes
    // 3 bytes padding
};
/*                           📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    level	    1B	
0x0001	    padding	    3B	    to align int to 4B
0x0004	    health	    4B	    aligned at 0x0004

✔️ Total = 8 bytes
*/

class Example3 {
    double d;       // 8 bytes
    char c;         // 1 byte
    // 7 bytes padding
};
/*                           📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    d	        8B	    aligned at 8B boundary
0x0008	    c	        1B	
0x0009	    padding	    7B	    to make object 16B

✔️ Total = 16 bytes*/

class Example4 {
    bool flag;      // 1 byte
    int count;      // 4 bytes
    double value;   // 8 bytes
    // 3 bytes padding after bool
};
/*                          📦 Memory Layout:
Address 	Member	    Size	Reason
0x0000	    flag	    1B	
0x0001	    padding	    3B	    to align int to 0x04
0x0004	    count	    4B	
0x0008	    value	    8B	    aligned at 8B

✔️ Total = 16 bytes*/

class Optimized {
    double value;   // 8 bytes
    int count;      // 4 bytes
    bool flag;      // 1 byte
    // 3 bytes padding
};
/*                          📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    value	    8B	    aligned
0x0008	    count	    4B	
0x000C	    flag	    1B	
0x000D	    padding	    3B	    to align object to 8B

✔️ Total = 16 bytes

*/

class FloatExample {
    float f;        // 4 bytes
    char c;         // 1 byte
    // 3 bytes padding
};
/*                           📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    f	        4B	    aligned to 4B
0x0004	    c	        1B	    no alignment needed
0x0005	    padding	    3B	    to make total = 8B

✔️ Total = 8 bytes*/

class LongLongExample {
    char c;         // 1 byte
    long long big;  // 8 bytes
    // 7 bytes padding after char
};
/*                           📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    c	        1B	
0x0001	    padding	    7B	    to align long long to 8B
0x0008	    big	        8B	    aligned

✔️ Total = 16 bytes*/

class MixedExample {
    char a;         // 1 byte
    float f;        // 4 bytes
    long long b;    // 8 bytes
    // 3 bytes padding after char
};
/*📦 Memory Layout:
Address	    Member	    Size	Reason
0x0000	    a	        1B	
0x0001	    padding	    3B	    to align float to 0x0004
0x0004	    f	        4B	    aligned
0x0008	    b	        8B	    aligned

✔️ Total = 16 bytes*/

int main() {
    cout << "Size of Example1 (int + char): " << sizeof(Example1) << " bytes" << endl;
    cout << "Size of Example2 (char + int): " << sizeof(Example2) << " bytes" << endl;
    cout << "Size of Example3 (double + char): " << sizeof(Example3) << " bytes" << endl;
    cout << "Size of Example4 (bool + int + double): " << sizeof(Example4) << " bytes" << endl;
    cout << "Size of Optimized (double + int + bool): " << sizeof(Optimized) << " bytes" << endl;
    cout << "Size of FloatExample (float + char): " << sizeof(FloatExample) << " bytes" << endl;
    cout << "Size of LongLongExample (char + long long): " << sizeof(LongLongExample) << " bytes" << endl;
    cout << "Size of MixedExample (char + float + long long): " << sizeof(MixedExample) << " bytes"<<endl;
}