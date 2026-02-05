#include <iostream>
using namespace std;

class MyClass {
private:
    int value;

public:
    // Constructor to initialize the value
    MyClass(int v) : value(v) {}

    // Non-constant member function
    void showValue() {
        cout << "Non-const Value: " << value << endl;
    }

    // Constant member function (overloaded)
    void showValue() const {
        cout << "Const Value: " << value << endl;
    }

    // Function to set value
    void setValue(int v) {
        value = v;
    }
};

int main() {
    MyClass obj(5);
    const MyClass constObj(10);

    // Call non-const member function on a non-const object
    obj.showValue();  // Outputs: Non-const Value: 5

    // Call const member function on a non-const object
    obj.showValue();  // Outputs: Const Value: 5

    // Call const member function on a const object
    constObj.showValue();  // Outputs: Const Value: 10

    return 0;
}
