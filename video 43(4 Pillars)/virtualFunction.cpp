#include <iostream>
using namespace std;

class Animal {
public:
    // Non-virtual function
    void speakNonVirtual() {
        cout << "[Base] Animal speaks (Non-Virtual)" << endl;
    }

    // Virtual function
    virtual void speakVirtual() {
        cout << "[Base] Animal speaks (Virtual)" << endl;
    }
};

class Dog : public Animal {
public:
    // Overriding non-virtual function
    void speakNonVirtual() {
        cout << "[Derived] Dog barks (Non-Virtual)" << endl;
    }

    // Overriding virtual function
    void speakVirtual() override {
        cout << "[Derived] Dog barks (Virtual)" << endl;
    }
};

class Cat : public Animal {
public:
    void speakNonVirtual() {
        cout << "[Derived] Cat meows (Non-Virtual)" << endl;
    }

    void speakVirtual() override {
        cout << "[Derived] Cat meows (Virtual)" << endl;
    }
};

// Demonstration function
void demonstrate(Animal* a) {
    cout << "\nCalling through base class pointer:\n";
    a->speakNonVirtual();  // Always calls Animal::speakNonVirtual
    a->speakVirtual();     // Calls derived class version if virtual
}

int main() {
    Dog d;
    Cat c;

    cout << "Direct object calls:\n";
    d.speakNonVirtual();   // Dog's version
    d.speakVirtual();      // Dog's version

    c.speakNonVirtual();   // Cat's version
    c.speakVirtual();      // Cat's version

    // Now test via base class pointer
    demonstrate(&d);       // With Dog
    demonstrate(&c);       // With Cat
}