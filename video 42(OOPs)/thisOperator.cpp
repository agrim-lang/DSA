#include <iostream>
using namespace std;

class Hero {
private:
    int health; // data member

public:
    // 🔹 1. Constructor using this pointer
    Hero(int health) { // health here is a constructor parameter
        this->health = health;  // assigning parameter to data member
        cout << "[Constructor] Health set to: " << this->health << endl;
    }
    // The parameter name health is the same as the data member.
    // this->health refers to the object's member.
    // health refers to the constructor parameter.
    // ✅ this->health = health; resolves the name conflict.


    // 🔹 2. Setter using this pointer
    void setHealth(int health) {
        this->health = health;
        cout << "[setHealth] Health updated to: " << this->health << endl;
    }
    // Same logic as constructor.
    // Updates the object’s health with the new value.
    // Uses this-> to clearly refer to the member variable.

    // 🔹 3. Method chaining using *this
    Hero& boostHealth(int amount) {
        this->health += amount;
        cout << "[boostHealth] Boosted health to: " << this->health << endl;
        return *this;  // Enables chaining
    }
    // Increases health by amount.
    // Returns *this (reference to the same object) so you can chain more function calls like:
    // h1.boostHealth(30).print().boostHealth(10);

    // 🔹 4. Using this for object comparison
    bool isEqual(Hero& other) {
        return this->health == other.health;
    }
    // Compares health of this object with another Hero object other.

    // 🔹 5. Print object details
    Hero& print() {
        cout << "[print] Health: " << this->health << endl;
        return *this;
    }
    // Prints the object’s health.
    // Returns *this to allow further method chaining like:
    // h1.print().boostHealth(10).print();

    // 🔹 6. Show address of current object using this pointer
    void showAddress() {
        cout << "[showAddress] this pointer: " << this << endl;
    }
    // this stores the address of the current object.
    // Prints the memory address (same as &object from main).

    // 🔹 7. Copy Constructor using this pointer
    Hero(const Hero& other) {
        this->health = other.health;
        cout << "[Copy Constructor] Copied health = " << this->health << endl;
    }
    // Invoked when a new object is created from another object:
    // Hero h3 = h1;
    // this->health is assigned the value of other.health.

    // 🔹 8. Operator Overloading using this
    bool operator==(const Hero& other) {
        return this->health == other.health;
    }
    // Lets you use == to compare two Hero objects directly:
    // if (h1 == h3)
    // Compares their health values internally.

    // 🔹 9. Static Function (this not allowed)
    static void staticInfo() {
        cout << "[staticInfo] This is a static method; 'this' can't be used here." << endl;
    // Static methods do not belong to a specific object, so this is not allowed inside them.
    // Called like this:
    // Hero::staticInfo();
    }
};

int main() {
    cout << "===== Creating Hero h1 =====" << endl;
    Hero h1(100);              // Constructor with this
    h1.setHealth(120);         // Using this in setter
    // h1 is created with health = 100, but then updated to 120.

    cout << "\n===== Method Chaining =====" << endl;
    h1.boostHealth(30).print().boostHealth(10).print();
    // Boosts health by 30 → prints it → boosts again by 10 → prints again.

    cout << "\n===== Creating Hero h2 =====" << endl;
    Hero h2(160);
    cout << "\n===== Comparing h1 and h2 =====" << endl;
    if (h1.isEqual(h2))
        cout << "✅ h1 and h2 have same health." << endl;
    else
        cout << "❌ h1 and h2 have different health." << endl;
    // h2 is created with health 160.
    // h1 has 160 as well after boosts.
    // They are compared using isEqual() method.    

    cout << "\n===== Verifying this pointer =====" << endl;
    cout << "[main] Address of h1: " << &h1 << endl;
    h1.showAddress();
    // Prints memory address of h1 using &h1 and this.
    // Both should match, proving that this holds the current object’s address.

    cout << "\n===== Using Copy Constructor =====" << endl;
    Hero h3 = h1;  
    h3.print();
    // Calls copy constructor
    // h3 gets same health as h1 (160).

    cout << "\n===== Using Operator Overloading =====" << endl;
    if (h1 == h3)
        cout << "✅ h1 is equal to h3 (== overloaded)" << endl;
    else
        cout << "❌ h1 is not equal to h3" << endl;
    // Uses overloaded == operator.
    // Compares h1.health with h3.health → both are 160 → prints ✅

    cout << "\n===== Calling Static Function =====" << endl;
    Hero::staticInfo();
    // Calls static method.
    // Shows that this cannot be used inside it.
}