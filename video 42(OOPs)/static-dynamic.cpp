#include <iostream>
using namespace std;

class Hero {
private:
    int health;

public:
    void setHealth(int h) {
        health = h;
    }

    int getHealth() {
        return health;
    }

    void print() {
        cout << "Health: " << health << endl;
    }
};

int main() {
    // 🔹 Static memory allocation
    Hero h1; // h1 is a statically allocated object — memory is allocated at compile time on the stack.
    h1.setHealth(90); // setHealth(90) sets health to 90 using the dot operator (.).
    cout << "Static object: ";
    h1.print();

    // 🔸 Dynamic memory allocation
    Hero* h2 = new Hero; // h2 is a pointer to an object created with new — memory is allocated at runtime on the heap.This is useful when object size or number is not known in advance.
    h2->setHealth(100);  // We use the arrow operator (->) because h2 is a pointer.Equivalent to (*h2).setHealth(100);
    cout << "Dynamic object: ";
    h2->print();

    // Always use delete to avoid memory leaks when using new.
    delete h2;
}