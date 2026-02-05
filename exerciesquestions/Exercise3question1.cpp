#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int diameterA=15,diameterB=20,timeA,timeB;
float speedA,speedB;
const float PI=3.1415;
cout<<"Time taken by the mohsin: ";
cin>>timeA;
cout<<"Time taken by the neetesh: ";
cin>>timeB;
speedA=(2*PI*(diameterA/2))/timeA;
speedB=(2*PI*(diameterB/2))/timeB;
if (speedA>speedB)
cout<<"The mohsin is running faster than neetesh";
else
    cout<<"The neetesh is running faster than mohsin";
getch ();
return 0;
}
