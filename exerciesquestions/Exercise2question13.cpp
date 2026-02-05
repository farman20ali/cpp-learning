#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    double bagCapacity;

    cout << "The capacity of bag to hold the amount of rice in pound is ";
    cin >> bagCapacity;

    cout << "You would need " << 2205 / bagCapacity << " bags to store a ton" << endl;
    getch ();
    return 0;
}
