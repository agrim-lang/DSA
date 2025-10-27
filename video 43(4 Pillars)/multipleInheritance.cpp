#include <iostream>
using namespace std;

class Engine {
public:
    void startEngine() {
        cout << "Engine started" << endl;
    }
};

class Wheels {
public:
    void roll() {
        cout << "Wheels rolling" << endl;
    }
};

class Car : public Engine, public Wheels {
    // Inherits from both Engine and Wheels
}; 

int main() {
    Car c;
    c.startEngine();
    c.roll();
}