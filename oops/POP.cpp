#include <iostream>
using namespace std;

// Function to calculate the sum of two numbers
int sum(int a, int b)
{
    return a + b;
}

// Function to calculate the difference of two numbers
int difference(int a, int b)
{
    return a - b;
}

// Function to calculate the product of two numbers
int product(int a, int b)
{
    return a * b;
}

// Function to calculate the quotient of two numbers
float quotient(float a, float b)
{
    if (b == 0) {
        cout << "Error: division by zero" << endl;
        return 0;
    }
    else {
        return a / b;
    }
}

int main()
{
    int num1, num2;
    float num3, num4;

    // Input
    cout << "Enter two integers: ";
    cin >> num1 >> num2;

    cout << "Enter two float numbers: ";
    cin >> num3 >> num4;

    // Calculation
    int s = sum(num1, num2);
    int d = difference(num1, num2);
    int p = product(num1, num2);
    float q = quotient(num3, num4);

    // Output
    cout << "Sum of " << num1 << " and " << num2 << " is " << s << endl;
    cout << "Difference between " << num1 << " and " << num2 << " is " << d << endl;
    cout << "Product of " << num1 << " and " << num2 << " is " << p << endl;
    cout << "Quotient of " << num3 << " and " << num4 << " is " << q << endl;

    return 0;
}
