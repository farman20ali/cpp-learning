#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int milesPerGallon, tankCapacity;

    cout << "Enter the capacity of the tank in gallons: ";
    cin >> tankCapacity;

    cout <<endl<< "Enter the miles per gallons: ";
    cin >> milesPerGallon;

    cout << "The number of miles the automobile can be driven without refueling: " << tankCapacity * milesPerGallon;
    getch ();
    return 0;
}
