
#include<iostream>
using namespace std;

int& func(int a) { // Bad practise
    int num = a;
    int& ans = num;
    return ans; // ❌ Returning reference to local variable = Undefined Behavior
}
// # num is a local variable. When the function ends, it gets destroyed.
// # So return ans; is returning a reference to garbage memory.
// # ⚠️ Never return reference to a local variable.

int* fun(int n) { // Bad practise
    int* ptr = &n;
    return ptr; // ❌ Returning pointer to local variable = Undefined Behavior
}
// # Similar issue: n is local.
// # After fun() ends, &n is invalid.
// # ⚠️ Never return address of a local variable.


void update2(int& n) { // Modifies the original variable because it uses reference.
    n++;
}

void update1(int n) { // Works on a copy, so original value remains unchanged.
    n++;
}

int main() {

    
    int a = 5;
    // create a ref variable 
    int& b = a;
    // b is another name for a. They refer to same memory.

    cout << a << endl; // 5
    a++;
    cout << a << endl; // 6
    b++;
    cout << a << endl; // 7
    cout << b << endl; // 7
    
    cout<<endl;

   int n = 5;
   
   fun(n); // result is not stored
   cout<<n<<endl; // still 5
   func(n); // same
   cout<<n<<endl;// Still 5
   // Both fun() and func() return invalid memory. Dangerous, but since return value is unused, program seems okay.
   cout<<endl;

   cout << "Before " << n << endl; // 5
   update1(n); //  pass by value ---> update1() does not change n.
   cout << "After " << n << endl; // 5

   cout<<endl;

   cout << "Before " << n << endl; // 5
   update2(n); // pass by reference ---> update2() does change n.
   cout << "After " << n << endl; // 6
}