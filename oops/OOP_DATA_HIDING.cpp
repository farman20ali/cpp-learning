#include <iostream>
using namespace std;

class Rectangle {
private:
    int length;
    int width;

public:
    void setLength(int len) {
        if (len > 0) {
            length = len;
        } else {
            cout << "Invalid length!" << endl;
        }
    }

    void setWidth(int wid) {
        if (wid > 0) {
            width = wid;
        } else {
            cout << "Invalid width!" << endl;
        }
    }

    int getLength() {
        return length;
    }

    int getWidth() {
        return width;
    }

    int calculateArea() {
        return length * width;
    }
};

int main() {
    Rectangle rect;
    rect.setLength(5);  // Valid
    rect.setWidth(-3);  // Invalid, won't set

    cout << "Length: " << rect.getLength() << endl;
    cout << "Width: " << rect.getWidth() << endl;  // Will be 0 due to invalid input
    cout << "Area: " << rect.calculateArea() << endl;  // Will be 0 due to invalid width

    return 0;
}
