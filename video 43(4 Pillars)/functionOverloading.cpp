#include <iostream>
using namespace std;

class OverloadDemo {
public:
    // 1. Overloading by number of arguments
    void display() {
        cout << "display(): No arguments" << endl;
    }

    void display(int x) {
        cout << "display(int): One integer argument = " << x << endl;
    }

    void display(int x, int y) {
        cout << "display(int, int): Sum = " << x + y << endl;
    }

    // 2. Overloading by type of arguments
    void show(int x) {
        cout << "show(int): Integer = " << x << endl;
    }

    void show(double d) {
        cout << "show(double): Double = " << d << endl;
    }

    void show(char c) {
        cout << "show(char): Char = " << c << endl;
    }

    // 3. Overloading with default arguments
    void greet(string name = "Guest") {
        cout << "greet(): Hello, " << name << "!" << endl;
    }

    void greet(string firstName, string lastName) {
        cout << "greet(string, string): Hello, " << firstName << " " << lastName << "!" << endl;
    }
};

int main() {
    OverloadDemo obj;

    // 🔹 1. Overloading by number of arguments
    obj.display();
    obj.display(10);
    obj.display(10, 20);

    cout << "--------------------------" << endl;

    // 🔹 2. Overloading by type of arguments
    obj.show(5);
    obj.show(3.14);
    obj.show('A');

    cout << "--------------------------" << endl;

    // 🔹 3. Overloading with default arguments
    obj.greet();                     // Uses default
    obj.greet("Agrim");              // Still uses default
    obj.greet("Agrim", "Shakya");    // Uses two-argument version
}