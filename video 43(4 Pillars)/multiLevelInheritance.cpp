#include <iostream>
using namespace std;

class LivingThing {
public:
    void breathe() {
        cout << "Breathing..." << endl;
    }
};

class Human : public LivingThing {
public:
    void speak() {
        cout << "Speaking..." << endl;
    }
};

class Student : public Human {
public:
    void study() {
        cout << "Studying..." << endl;
    }
};

int main() {
    Student s;
    s.breathe();
    s.speak();
    s.study();
}