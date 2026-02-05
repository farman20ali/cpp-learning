
#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int secondsElapsed, hours, minutes, seconds;

    const int secondsPerMinute = 60;
    const int secondsPerHour = 60 * secondsPerMinute;

    cout << "Enter the number of seconds elapsed: ";
    cin >> secondsElapsed;

    hours = secondsElapsed / secondsPerHour;
    secondsElapsed = secondsElapsed % secondsPerHour;
    minutes = secondsElapsed / secondsPerMinute;
    seconds = secondsElapsed % secondsPerMinute;

    cout << hours << ":" << minutes << ":" << seconds << endl;
    getch ();
    return 0;
}
