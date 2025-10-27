#include <iostream>
using namespace std;

class Person {
public:
    void identity() {
        cout << "I am a person" << endl;
    }
};

class Employee : virtual public Person {
public:
    void work() {
        cout << "I work as an employee" << endl;
    }
};

class Student : virtual public Person {
public:
    void study() {
        cout << "I study as a student" << endl;
    }
};

class WorkingStudent : public Employee, public Student {
    // Inherits from both Employee and Student
};

int main() {
    WorkingStudent ws;
    ws.identity(); // No ambiguity due to virtual inheritance
    ws.work();
    ws.study();
}