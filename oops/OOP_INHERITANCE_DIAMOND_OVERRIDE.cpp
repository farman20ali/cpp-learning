#include <iostream>
using namespace std;

// Base class
class A {
public:
    A() {
        cout << "Constructor of A" << endl;
    }
    virtual void show() {  // Virtual method
        cout << "Class A" << endl;
    }
};

// Derived class B inheriting virtually from A
class B :  public A {
public:
    B() {
        cout << "Constructor of B" << endl;
    }
};

// Derived class C inheriting virtually from A
class C :  public A {
public:
    C() {
        cout << "Constructor of C" << endl;
    }
};

// Derived class D inheriting from B and C
class D : public B, public C {
public:
    D() {
        cout << "Constructor of D" << endl;
    }
    void show() override {  // Overriding base class method
        cout << "Class D" << endl;
    }
};

int main() {
    D obj;
    obj.show();  // Calls D's show method
    // obj.A::show();  // Calls A's show method explicitly

    return 0;
}
