#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int angle1,angle2,angle3;
cout<<"Angle 1 = ";
cin>>angle1;
cout<<"Angle 2 = ";
cin>>angle2;
cout<<"Angle 3 = ";
cin>>angle3;
if (angle1==90 || angle2==90 || angle3==90)
cout<<"The triangle is right-angle";
else if (angle1<90 || angle2<90 || angle3<90)
cout<<"The triangle is acute-angle";
else
cout<<"The triangle is obtuse-angle";
getch ();
return 0;
}
