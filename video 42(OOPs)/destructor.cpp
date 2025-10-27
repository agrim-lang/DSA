#include <iostream>
using namespace std;

class Hero {
public:
    Hero() { // This is a default constructor.It prints a message when a new Hero object is created.
        cout << "Constructor called" << endl;
    }

    ~Hero() { // Called when a Hero object is destroyed.Prints a message to show that the destructor was executed.
        cout << "Destructor called" << endl;
    }
};

int main() {

    Hero a;
    // This creates a Hero object named a statically.
    // Memory is allocated on the stack.
    // The constructor runs immediately.
    // When main() ends, a is automatically destroyed, and the destructor is called automatically.

    Hero* b = new Hero();
    // This creates a Hero object dynamically using new.
    // Memory is allocated on the heap.
    // The constructor runs immediately.
    // The object remains in memory until we delete it — the destructor is not called automatically.

    delete b; 
    // This frees the heap memory used by the object b.
    // Now, the destructor is called manually.
    // If you forget to delete, it causes a memory leak.
}