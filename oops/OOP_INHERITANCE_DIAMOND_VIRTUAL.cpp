#include <iostream>
using namespace std;

// Base class
class A {
public:
    A() {
        cout << "Constructor of A" << endl;
    }
    void show() {
        cout << "Class A" << endl;
    }
};

// Derived class B inheriting virtually from A
class B : virtual public A {
public:
    B() {
        cout << "Constructor of B" << endl;
    }
};

// Derived class C inheriting virtually from A
class C : virtual public A {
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
};

int main() {
    D obj;
    obj.show();  // No ambiguity due to virtual inheritance
    return 0;
}
