#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
       int lenghtInCemtimeters,inches,yards,feet;
       cout << "Enter Length(in centimeters): ";
       cin >> lenghtInCemtimeters;
       inches = lenghtInCemtimeters * .393700787;
       yards = inches * .0277777;
       feet = inches * .0833333;
       cout <<endl<<"After the conversion of lenght in centimeters we have: ";
       cout<<endl<<yards<<" yards(s), "<<feet<<" feet(foot), and "<<inches<<" inch(es)";
       getch ();
       return 0;
}
