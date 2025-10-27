#include <iostream>
using namespace std;

class Hero {
public:
    // Static Data Member
    static int timeToComplete;
    // - static means this variable belongs to the class, not to any specific object.
    // - All objects of the class share this one variable.
    // - It is declared inside the class but must be defined outside the class.

    // Static Member Function
    static int getTime() {
        return timeToComplete;
    }
    // - A static function can only access static members.
    // - Can be called using the class name itself (no object needed).
    // - Returns the value of timeToComplete.
};

int Hero::timeToComplete = 5;
// - This defines and initializes the static variable.
// - This must be done once only, and outside the class.

int main() {
    cout << "Time to complete: " << Hero::getTime() << endl;
}