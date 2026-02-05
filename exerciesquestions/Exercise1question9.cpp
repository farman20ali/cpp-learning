#include <iostream>
#include <conio.h>
using namespace std;

int main ()
{
int WeightInKilograms,HeightInMeters,BMI,a,b;
cout<<"The Weight In Kilograms ";
cin>>WeightInKilograms;
cout<<endl<<"The Height In Meters ";
cin>>HeightInMeters;
a=WeightInKilograms;
b=(HeightInMeters*HeightInMeters);
BMI=a/b;
cout<<endl<<"BMI="<<BMI;
getch ();
return 0;
}
