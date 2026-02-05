#include <iostream>
using namespace std;

class MyClass {
private:
    int value;

public:
    // Constructor to initialize the value
    MyClass(int v) : value(v) {}

    // Constant member function: Guarantees not to modify the object
    void showValue() const {
        cout << "Value: " << value << endl;
        // This line would produce an error if uncommented:
        // value = 10; // Error: Cannot modify member in a const function
    }

    // Non-constant member function: Can modify the object
    void setValue(int v) {
        value = v;
    }
     // Non-constant member function: Can modify the object
    void getValue() {
         cout << "Value: " << value << endl;
    }
};

int main() {
    MyClass obj(5);

    // Call non-const member function to modify the object's state
    obj.setValue(10);

    // Call const member function to show the value
    obj.showValue();  // Outputs: Value: 10

    // Create a constant object
    const MyClass constObj(20);

    // Call const member function on a constant object
    constObj.showValue();  // Outputs: Value: 20
    // constObj.getValue();// will still give an error as it is non-constant doesn't matter if updating or not updating
    // The following line would produce an error if uncommented:
    // constObj.setValue(30); // Error: Cannot call non-const function on a const object

    return 0;
}
