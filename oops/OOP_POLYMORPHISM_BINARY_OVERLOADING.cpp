#include <iostream>
using namespace std;

// Function overloading example
void print(int i) {
    cout << "Printing int: " << i << endl;
}

void print(double f) {
    cout << "Printing float: " << f << endl;
}

// Operator overloading example
class Complex {
public:
    int real, imag;
    Complex(int r = 0, int i =0) { real = r;   imag = i; }
    Complex operator + (Complex const &obj) {
         Complex res;
         res.real = real + obj.real;
         res.imag = imag + obj.imag;
         return res;
    }
    void display() {
        cout << real << " + i" << imag << endl;
    }
};


int main() {
    // Function overloading
    print(5);
    print(5.5);

    // Operator overloading
    Complex c1(10, 5), c2(2, 4);
    Complex c3 = c1 + c2;
    c3.display();


    return 0;
}
