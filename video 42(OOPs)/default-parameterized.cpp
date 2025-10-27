#include <iostream>
using namespace std;

class Hero {
public:
    int health;
    char level;

    // Default constructor
    Hero() { // It is automatically called when you create an object without any arguments (like Hero h1;).
        cout << "Default constructor called" << endl;
    }

    // Parameterized constructor
    Hero(int h, char l) { // It is automatically called when you create an object with arguments (like Hero h2(80, 'B');).
        health = h;
        level = l;
    }

    void print() {
        cout << "Health: " << health << ", Level: " << level << endl;
    }
};
int main() {
    Hero h1; // - Since no arguments are passed, the **default constructor** is called.
    Hero h2(80, 'B'); // - This creates an object h2 using the parameterized constructor.
    h2.print(); // - Calls the `print()` function on object `h2` using the **dot operator**.
}