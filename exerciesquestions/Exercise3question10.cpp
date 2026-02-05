#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
double side1,side2,side3;
double hypo,base,perp;

cout<<"Enter three sides of the triangle: \n";
cout<<"Enter first side= ";
cin>>side1;
cout<<"Enter second side= ";
cin>>side2;
cout<<"Enter third side= ";
cin>>side3;

if (side1>=side2 && side1>=side3)
{hypo=side1;
base=side2;
perp=side3;
if (hypo*hypo==base*base+perp*perp)
    cout<<"It is a right triangle";
else
    cout<<"It is not a right triangle";
}
else if (side2>=side1 && side2>=side3)
{hypo=side2;
base=side1;
perp=side3;
if (hypo*hypo==base*base+perp*perp)
    cout<<"It is a right triangle";
else
    cout<<"It is not a right triangle";
}
else if (side3>=side2 && side3>=side1)
{hypo=side3;
base=side2;
perp=side1;
if (hypo*hypo==base*base+perp*perp)
    cout<<"It is a right triangle";
else
    cout<<"It is not a right triangle";
}
getch ();
return 0;
}
