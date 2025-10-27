#include <iostream>
using namespace std;

class Animal {
public:                     // Accessible everywhere
    void speak() {
        cout << "Animal speaks" << endl;
    }

protected:                  // Accessible in derived class, NOT in main
    void eat() {
        cout << "Animal eats" << endl;
    }

private:                    // Accessible only inside Animal
    void sleep() {
        cout << "Animal sleeps" << endl;
    }

public: // Wrapper functions to access protected and private
    void accessSleep() {
        sleep(); // allowed because it's inside the class
    }
};

class Dog : public Animal {
public:
    void dogFeatures() {
        speak();   // ✅ public member accessible
        eat();     // ✅ protected member accessible here
        // sleep(); // ❌ private member not accessible
    }
};

int main() {
    Dog d;

    cout << "--- Accessing from main ---" << endl;

    d.speak();        // ✅ public member accessible

    // d.eat();       // ❌ ERROR: protected (cannot access from main)
    // d.sleep();     // ❌ ERROR: private (not accessible)

    d.accessSleep();  // ✅ indirectly accessing private via wrapper

    cout << "--- Accessing via Dog method ---" << endl;
    d.dogFeatures();  // ✅ inside Dog: can access public + protected
}