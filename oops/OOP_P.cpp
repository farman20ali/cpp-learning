#include <iostream>
#include <string>
using namespace std;

// Rectangle class with data members and methods
class Rectangle {
    private:
        float length;
        float width;
    public:
        // Constructor to initialize length and width
        Rectangle1(float l, float w) {
            length = l;
            width = w;
        //    cout << "The area of the rectangle is: " << calculateArea() << endl;
        calculateArea();
        }
        // Method to calculate area
        calculateArea() {
        	cout<<"Area"<<endl;
        //    return length * width;
        }
        
        Rectangle(){
			cout<<"This is my Default Constructor"<<endl;
		}
};

int main() {
    float length, width;
    cout << "Enter the length of the rectangle: ";
    cin >> length;
    cout<<endl;
    cout << "Enter the width of the rectangle: ";
    cin >> width;
    
    // Creating object of Rectangle class and passing length and width as parameters
    Rectangle rect; //(length, width);
    Rectangle re();
    
    rect.Rectangle1(length, width);
 //   cout << "The area of the rectangle is: " << rect.calculateArea() << endl;
    return 0;
}
