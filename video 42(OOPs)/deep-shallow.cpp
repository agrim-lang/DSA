#include <iostream>
#include <cstring> // provides C-string functions like strcpy() and strlen()
using namespace std;

// 🔴 SHALLOW COPY CLASS
class HeroShallow {
public:
    int health;
    char level;
    char* name; // name is a pointer-Points to a dynamically allocated array to hold the name string.

    HeroShallow() {
        name = new char[100]; // allocates 100 characters on heap
    }

    void setName(const char* n) { // setName() copies the string into the name array.
        strcpy(name, n);
    }

    void print() {
        cout << "Name: " << name << ", Health: " << health << ", Level: " << level << endl;
    }

    // Shallow copy constructor
    HeroShallow(HeroShallow& temp) {
        name = temp.name;  // Same memory (pointer copied, not the content)
        health = temp.health;
        level = temp.level;
        cout << "Shallow copy constructor called" << endl;
    }
    // - Only copies the pointer, not the data it points to.
    // - So both objects share the same memory.

    // Destructor
    ~HeroShallow() {
        cout << "Shallow destructor called for: " << name << endl;
        delete[] name;
    }
    // ❗Issue: If two objects share the same memory (because of shallow copy), both destructors will try to delete the same memory → ❌ leads to double delete (undefined behavior).
};

// ✅ DEEP COPY CLASS
class HeroDeep {
public:
    int health;
    char level;
    char* name;

    HeroDeep() {
        name = new char[100];
    }

    void setName(const char* n) {
        strcpy(name, n);
    }

    void print() {
        cout << "Name: " << name << ", Health: " << health << ", Level: " << level << endl;
    }

    // Deep copy constructor
    HeroDeep(HeroDeep& temp) {
        name = new char[strlen(temp.name) + 1]; // allocate new memory
        strcpy(name, temp.name);               // copy actual content
        health = temp.health;
        level = temp.level;
        cout << "Deep copy constructor called" << endl;
    }
    // - It allocates fresh memory
    // - Copies data, not the pointer
    // -  Both objects have their own separate memory

    // Destructor
    ~HeroDeep() {
        cout << "Deep destructor called for: " << name << endl;
        delete[] name;
    }
    // No problem here — each object owns its own memory, so deleting it is safe.
};

int main() {
    cout << "----- SHALLOW COPY DEMO -----" << endl;
    HeroShallow hero1;
    hero1.health = 100;
    hero1.level = 'A';
    hero1.setName("Batman");

    HeroShallow hero2(hero1);  // shallow copy (shared memory)
    hero1.name[0] = 'X';       // modifies hero1, but ALSO affects hero2

    hero1.print(); // Name: Xatman
    hero2.print(); // Name: Xatman (shared memory!)

    cout << "----- DEEP COPY DEMO -----" << endl;
    HeroDeep h1;
    h1.health = 200;
    h1.level = 'B';
    h1.setName("Superman");

    HeroDeep h2(h1);  // deep copy (separate memory)
    h1.name[0] = 'Z'; // only affects h1

    h1.print(); // Name: Zuperman
    h2.print(); // Name: Superman (separate memory!)
}