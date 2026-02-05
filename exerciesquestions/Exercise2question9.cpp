
#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int hours, minutes, seconds, totalSeconds;
    const int secondsPerMinute = 60;
    const int secondsPerHour = 60 * secondsPerMinute;

    cout << "Enter the total elapsed time for an evend in hours minutes and seconds \n";
    cin >> hours>> minutes>> seconds;

    totalSeconds = seconds + (minutes * secondsPerMinute) + (hours * secondsPerHour);

    cout<<endl<< "The total elapsed time in seconds is " << totalSeconds;
    getch ();
    return 0;
}
