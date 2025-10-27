#include <iostream>
#include <string>
using namespace std;

// A sample class to show object-type data members
class Engine {
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {
        cout << "[Engine] Constructor called with horsepower = " << horsepower << endl;
    }
    // Constructor uses an initialization list: : horsepower(hp)
    // This directly initializes horsepower with the value passed in hp.
    // ✅ Best practice — fast and clean

    void display() {
        cout << "Engine Horsepower: " << horsepower << endl;
    }
};

class Car {
    const int id;         // must be initialized during construction.
    int& ownerId;         // reference must be bound during initialization.
    Engine engine;        // object member. Its constructor must be called.
    string brand;         // can be assigned later, but better to initialize.
    float mileage;        // can be assigned later, but better to initialize.

public:
    // Constructor using initialization list
    Car(int carId, int& owner, int hp, string b, float m)
        : id(carId), // const
         ownerId(owner), // reference
          engine(hp), // object member
           brand(b), // efficient
            mileage(m) { // efficient

        cout << "[Car] Constructor body executed" << endl;
    }

    void display() {
        cout << "Car ID: " << id << endl;
        cout << "Owner ID: " << ownerId << endl;
        engine.display(); //  // calls engine’s display method
        cout << "Brand: " << brand << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
    }
};

int main() {
    int ownerId = 101;
    // This variable will be passed by reference to the Car class
    
    // Create a Car object
    Car myCar(1, ownerId, 200, "Toyota", 18.5);

    cout << "\n--- Car Details ---\n";
    myCar.display();
}