#include <iostream>
using namespace std;

class MyClass {
public:
    int value;

    MyClass(int v = 0) {
        value = v;
    }

    // Arithmetic Operators
    MyClass operator+(MyClass& obj) { return MyClass(value + obj.value); }
    MyClass operator-(MyClass& obj) { return MyClass(value - obj.value); }
    MyClass operator*(MyClass& obj) { return MyClass(value * obj.value); }
    MyClass operator/(MyClass& obj) { return MyClass(value / obj.value); }
    MyClass operator%(MyClass& obj) { return MyClass(value % obj.value); }

    // Compound Assignment Operators
    MyClass& operator+=(MyClass& obj) { value += obj.value; return *this; }
    MyClass& operator-=(MyClass& obj) { value -= obj.value; return *this; }
    MyClass& operator*=(MyClass& obj) { value *= obj.value; return *this; }
    MyClass& operator/=(MyClass& obj) { value /= obj.value; return *this; }
    MyClass& operator%=(MyClass& obj) { value %= obj.value; return *this; }

    // Bitwise Operators
    MyClass operator&(MyClass& obj) { return MyClass(value & obj.value); }
    MyClass operator|(MyClass& obj) { return MyClass(value | obj.value); }
    MyClass operator^(MyClass& obj) { return MyClass(value ^ obj.value); }
    MyClass operator~() { return MyClass(~value); }

    MyClass& operator&=(MyClass& obj) { value &= obj.value; return *this; }
    MyClass& operator|=(MyClass& obj) { value |= obj.value; return *this; }
    MyClass& operator^=(MyClass& obj) { value ^= obj.value; return *this; }

    MyClass operator<<(int shift) { return MyClass(value << shift); }
    MyClass operator>>(int shift) { return MyClass(value >> shift); }

    MyClass& operator<<=(int shift) { value <<= shift; return *this; }
    MyClass& operator>>=(int shift) { value >>= shift; return *this; }

    // Logical Operators
    bool operator!() { return !value; }
    bool operator&&(MyClass& obj) { return value && obj.value; }
    bool operator||(MyClass& obj) { return value || obj.value; }

    // Relational Operators
    bool operator==(MyClass& obj) { return value == obj.value; }
    bool operator!=(MyClass& obj) { return value != obj.value; }
    bool operator<(MyClass& obj) { return value < obj.value; }
    bool operator<=(MyClass& obj) { return value <= obj.value; }
    bool operator>(MyClass& obj) { return value > obj.value; }
    bool operator>=(MyClass& obj) { return value >= obj.value; }

    // Increment / Decrement
    MyClass operator++() { ++value; return *this; }
    MyClass operator++(int) { MyClass temp = *this; value++; return temp; }
    MyClass operator--() { --value; return *this; }
    MyClass operator--(int) { MyClass temp = *this; value--; return temp; }

    // Assignment
    MyClass& operator=(MyClass& obj) { value = obj.value; return *this; }

    // Subscript
    int operator[](int index) {
        if (index == 0) return value;
        return -1;
    }

    // Function Call
    void operator()() {
        cout << "Called object: value = " << value << endl;
    }

    // Stream Operators (corrected)
    friend ostream& operator<<(ostream& out, const MyClass& obj) {
        out << obj.value;
        return out;
    }

    friend istream& operator>>(istream& in, MyClass& obj) {
        cout << "Enter value: ";
        in >> obj.value;
        return in;
    }
};

int main() {
    MyClass a(10), b(3), c;

    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;

    cout << "\nCompound Assignment Operators:" << endl;
    c = a;
    c += b; cout << "a += b: " << c << endl;
    c = a;
    c -= b; cout << "a -= b: " << c << endl;
    c = a;
    c *= b; cout << "a *= b: " << c << endl;
    c = a;
    c /= b; cout << "a /= b: " << c << endl;
    c = a;
    c %= b; cout << "a %= b: " << c << endl;

    cout << "\nBitwise Operators:" << endl;
    cout << "a & b = " << (a & b) << endl;
    cout << "a | b = " << (a | b) << endl;
    cout << "a ^ b = " << (a ^ b) << endl;
    cout << "~a = " << (~a) << endl;

    c = a;
    c &= b; cout << "a &= b: " << c << endl;
    c = a;
    c |= b; cout << "a |= b: " << c << endl;
    c = a;
    c ^= b; cout << "a ^= b: " << c << endl;

    cout << "\nShift Operators:" << endl;
    cout << "a << 1 = " << (a << 1) << endl;
    cout << "a >> 1 = " << (a >> 1) << endl;

    c = a;
    c <<= 1; cout << "a <<= 1: " << c << endl;
    c = a;
    c >>= 1; cout << "a >>= 1: " << c << endl;

    cout << "\nLogical Operators:" << endl;
    cout << "!a = " << (!a) << endl;
    cout << "a && b = " << (a && b) << endl;
    cout << "a || b = " << (a || b) << endl;

    cout << "\nRelational Operators:" << endl;
    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "a <= b: " << (a <= b) << endl;
    cout << "a > b: " << (a > b) << endl;
    cout << "a >= b: " << (a >= b) << endl;

    cout << "\nIncrement / Decrement Operators:" << endl;
    cout << "Prefix ++a: " << (++a) << endl;
    cout << "Postfix a++: " << (a++) << ", after: " << a << endl;
    cout << "Prefix --b: " << (--b) << endl;
    cout << "Postfix b--: " << (b--) << ", after: " << b << endl;

    cout << "\nSubscript Operator:" << endl;
    cout << "a[0]: " << a[0] << endl;
    cout << "a[1]: " << a[1] << " (Invalid index returns -1)" << endl;

    cout << "\nFunction Call Operator:" << endl;
    a();

    cout << "\nInput Operator:" << endl;
    MyClass input;
    cin >> input;
    cout << "You entered: " << input << endl;
}