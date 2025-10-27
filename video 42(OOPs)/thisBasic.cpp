#include <iostream>
using namespace std;

class Hero {
    int health;  // Data member

public:
    // Constructor with a parameter
    Hero(int health) {
        cout << "Constructor parameter (local variable): " << health << endl;
        cout << "Before assignment, Data member this->health: " << this->health << " (garbage or default)" << endl;

        this->health = health;  // Assign constructor parameter to data member
        // this->health → data member
        // health → constructor parameter

        cout << "After assignment, Data member this->health: " << this->health << endl;
    }

    void print() {
        cout << "Data member (this->health): " << this->health << endl;
    }
};

int main() {
    int externalHealth = 75;  // You give this value to constructor
    Hero h1(externalHealth);  // Constructor parameter = 75

    cout << "\nAccessing from main after object is created:\n";
    h1.print();  // should print 75
}