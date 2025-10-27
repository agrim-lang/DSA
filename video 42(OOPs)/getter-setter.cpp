#include <iostream>
using namespace std;

class Hero {
private:
    int health;

public:
    // A public function that returns the value of the private variable health.
    int getHealth() {
        return health;
    }

    // A public function that allows setting the value of health.
    void setHealth(int h) {
        health = h;
    }
};

int main() {
    Hero h;
    h.setHealth(90);
    cout << "Health is: " << h.getHealth() << endl;
}