#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    double decimalNumber;
    int roundNumber;
    cout << "Please enter any decimal number: ";
    cin >> decimalNumber;
    roundNumber = decimalNumber + 0.5;
    cout<< endl << "The nearest rounded number : " << roundNumber;
    getch ();
    return 0;
}
