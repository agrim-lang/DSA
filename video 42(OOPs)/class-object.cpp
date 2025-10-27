#include <iostream>
using namespace std;

class Hero { // A class is a user-defined blueprint to represent real-world entities.
             // It encapsulates data (variables) and functions together.

private:          // Private members cannot be accessed directly outside the class.
    int health;   // health is a private data member.

public:          // level is public, so it can be accessed and modified directly using the object.
    char level;  // Public data member
                // Public members are accessible outside the class.

    // Setter function to set private health
    void setHealth(int h) { // Allows controlled setting of health from outside the class.
        health = h;
    }

    // Getter function to get private health
    int getHealth() { // Allows controlled access to read the value of health.
        return health;
    }
};

int main() {
    Hero h1; // This creates an object named h1 of the Hero class.
             // Now, h1 has its own copy of health and level.

    h1.setHealth(100);     // Using setter to set private health
    h1.level = 'A';        // Direct access (because level is public)

    cout << "Health: " << h1.getHealth() << ", Level: " << h1.level << endl;
}