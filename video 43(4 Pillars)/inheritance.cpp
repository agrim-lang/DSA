#include <iostream>
using namespace std;

// 🔷 Base class: Human
class Human {
public:
    int pub = 10;          // public member
protected:
    int prot = 20;         // protected member
private:
    int priv = 30;         // private member

public:
    // Public getter & setter for private member
    int getPriv() { return priv; }
    void setPriv(int p) { priv = p; }

    // Public getter & setter for protected member
    int getProt() { return prot; }
    void setProt(int p) { prot = p; }

    // Public getter & setter for public member
    int getPub() { return pub; }
    void setPub(int p) { pub = p; }
};

// 🔹 1. Public Inheritance
// public -> public, protected -> protected, private -> inaccessible
class PublicMale : public Human {
public:
    void show() {
        cout << "[Public Inheritance]\n";

        // ✅ Access public and protected members directly
        cout << "Direct pub: " << pub << endl;
        cout << "Direct prot: " << prot << endl;

        // ❌ Can't access private directly
        // cout << priv << endl; // Error

        // ✅ Access private via public getter
        cout << "Private via getter: " << getPriv() << endl;

        // ✅ Set values using setters (allowed here)
        setPub(100);
        setProt(200);
        setPriv(300);

        cout << "After Setter:\n";

        cout << "pub: " << getPub() << endl;
        cout << "Direct pub: " << pub << endl;

        cout << "prot: " << getProt() << endl;
        cout << "Direct prot: " << prot << endl;

        cout << "priv: " << getPriv() << endl;
    }
};

// 🔹 2. Protected Inheritance
// public -> protected, protected -> protected, private -> inaccessible
class ProtectedMale : protected Human {
public:
    void show() {
        cout << "\n[Protected Inheritance]\n";

        // ✅ Can access members via getters
        cout << "Access pub via getter: " << getPub() << endl;
        cout << "Direct pub: " << pub << endl;

        cout << "Access prot via getter: " << getProt() << endl;
        cout << "Direct prot: " << prot << endl;

        cout << "Access priv via getter: " << getPriv() << endl;

        // ✅ Set values inside the class (allowed)
        setPub(110);
        setProt(220);
        setPriv(330);

        cout << "After Setter:\n";
        cout << "pub: " << getPub() << endl;
        cout << "Direct pub: " << pub << endl;

        cout << "prot: " << getProt() << endl;
        cout << "Direct prot: " << prot << endl;

        cout << "priv: " << getPriv() << endl;
    }

    // ✅ Wrappers to access members from main (since protected members are not directly accessible there)
    int accessPub() { return getPub(); }
    int accessProt() { return getProt(); }
    int accessPriv() { return getPriv(); }

    void updatePub(int v) { setPub(v); }
    void updateProt(int v) { setProt(v); }
    void updatePriv(int v) { setPriv(v); }
};

// 🔹 3. Private Inheritance
// public -> private, protected -> private, private -> inaccessible
class PrivateMale : private Human {
public:
    void show() {
        cout << "\n[Private Inheritance]\n";

        // ✅ Can access members via getters
        cout << "Access pub via getter: " << getPub() << endl;
        cout << "Direct pub: " << pub << endl;

        cout << "Access prot via getter: " << getProt() << endl;
        cout << "Direct prot: " << prot << endl;

        cout << "Access priv via getter: " << getPriv() << endl;

        // ✅ Set values inside the class (allowed)
        setPub(120);
        setProt(240);
        setPriv(360);

        cout << "After Setter:\n";
        cout << "pub: " << getPub() << endl;
        cout << "Direct pub: " << pub << endl;

        cout << "prot: " << getProt() << endl;
        cout << "Direct prot: " << prot << endl;

        cout << "priv: " << getPriv() << endl;
    }

    // ✅ Wrappers to access members from main (since private inheritance hides them completely)
    int accessPub() { return getPub(); }
    int accessProt() { return getProt(); }
    int accessPriv() { return getPriv(); }

    void updatePub(int v) { setPub(v); }
    void updateProt(int v) { setProt(v); }
    void updatePriv(int v) { setPriv(v); }
};

int main() {
    // ✅ Public Inheritance
    PublicMale pm;
    pm.show();

    // ✅ public remains public → can be accessed from main
    cout << "Accessing pm.pub from main(): " << pm.pub << endl;

    // 🔒 Protected Inheritance
    ProtectedMale ptm;
    ptm.show();
    // ptm.pub; ❌ not accessible directly
    cout << "Access pub via wrapper: " << ptm.accessPub() << endl;
    cout << "Access prot via wrapper: " << ptm.accessProt() << endl;
    cout << "Access priv via wrapper: " << ptm.accessPriv() << endl;

    ptm.updatePub(555);
    ptm.updateProt(666);
    ptm.updatePriv(777);
    cout << "After updating via setters (main): "
         << ptm.accessPub() << ", "
         << ptm.accessProt() << ", "
         << ptm.accessPriv() << endl;

    // 🔒 Private Inheritance
    PrivateMale pvm;
    pvm.show();
    // pvm.pub; ❌ not accessible directly
    cout << "Access pub via wrapper: " << pvm.accessPub() << endl;
    cout << "Access prot via wrapper: " << pvm.accessProt() << endl;
    cout << "Access priv via wrapper: " << pvm.accessPriv() << endl;

    pvm.updatePub(888);
    pvm.updateProt(999);
    pvm.updatePriv(1111);
    cout << "After updating via setters (main): "
         << pvm.accessPub() << ", "
         << pvm.accessProt() << ", "
         << pvm.accessPriv() << endl;
}