#include <iostream>
using namespace std;

// Base class A
class A {
public:
    void show() {
        cout << "Class A" << endl;
    }
};

// Base class B
class B {
public:
    void show() {
        cout << "Class B" << endl;
    }
};

// Derived class C inheriting from both A and B
class C : public A, public B {
};

int main() {
    C obj;
    // obj.show(); // This line will cause ambiguity
    obj.A::show(); // Resolving ambiguity by specifying A's show()
    obj.B::show(); // Resolving ambiguity by specifying B's show()

    return 0;
}
