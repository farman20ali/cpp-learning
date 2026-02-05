#include <iostream>
using namespace std;

class Rectangle {
private:
    int length;
    int width;

public:
    void setLength(int len) {
        length = len;
    }

    void setWidth(int wid) {
        width = wid;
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
    rect.setLength(5);
    rect.setWidth(3);

    cout << "Length: " << rect.getLength() << endl;
    cout << "Width: " << rect.getWidth() << endl;
    cout << "Area: " << rect.calculateArea() << endl;

    return 0;
}
