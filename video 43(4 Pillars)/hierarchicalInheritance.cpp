#include <iostream>
using namespace std;

class Shape {
public:
    void draw() {
        cout << "Drawing shape..." << endl;
    }
};

class Circle : public Shape {
public:
    void area() {
        cout << "Area of Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() {
        cout << "Area of Rectangle" << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;
    
    c.draw();
    c.area();

    r.draw();
    r.area();
}