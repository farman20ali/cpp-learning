#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
float M1,M2,F,d;
const float k=6.67408e-11;
cout<<"The mass of first body is ";
cin>>M1;
cout<<endl<<"The mass of second body is ";
cin>>M2;
cout<<endl<<"The distance between two bodies is ";
cin>>d;
F=k*((M1*M2)/(d*d));
cout<<"The force between two bodies is "<<F;
getch ();
return 0;
}
