#include <iostream>
using namespace std;

// Base class
class Person {
public:
    void info() {
        cout << "I am a person." << endl;
    }
};

// First derived class from Person
class Student : public Person {
public:
    void study() {
        cout << "I am studying." << endl;
    }
};

// Second derived class from Person
class Employee : public Person {
public:
    void work() {
        cout << "I am working." << endl;
    }
};

// Derived class from both Student and Employee
class WorkingStudent : public Student, public Employee {
public:
    void role() {
        cout << "I am a working student." << endl;
    }
};

int main() {
    WorkingStudent ws;
    ws.role();
    
    // Ambiguity: which 'info()' to call? From Student or Employee?
    // ws.info(); ❌ This will give a compilation error due to ambiguity

    ws.Student::info();   // ✅ Resolving ambiguity
    ws.Employee::info();  // ✅ Resolving ambiguity

    ws.study();
    ws.work();
}
/*  ❗ The ambiguity in your code comes from the info() function.
Here's what happens:

Person has a function:
void info() { cout << "I am a person." << endl; }

Both Student and Employee inherit this info() function from Person.
So:
Student → has its own copy of info()
Employee → has its own copy of info()

🔥 Now, when WorkingStudent inherits from both Student and Employee:
It receives two copies of the info() function:
One through Student and one through Employee.

🔴 So when you call:
ws.info();  // ❌ Compilation Error: ambiguity!
The compiler says:
"There are two info() functions inherited — one from Student → Person and another from Employee → Person. Which one should I call?"

✅ That’s Why You Write:
ws.Student::info();   // Okay, use the info from Student's side
ws.Employee::info();  // Or use the info from Employee's side

So the ambiguity is only because of info(), not study() or work(). */