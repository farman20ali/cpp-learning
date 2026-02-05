#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
double Degrees_C,Degrees_F;
float temperature;
char ch;
cout<<"Enter the temperature: ";
cin>>temperature;
cout<<"Enter the unit of the temperature Celsius=c Fahrenheit=f: ";
cin>>ch;
if(ch=='c')
cout<<endl<<temperature<<" degree celsius"<<" = "<<(Degrees_F= (((9 * temperature)/5) + 32))<<" degree fahrenheit";
else if (ch=='f')
cout<<endl<<temperature<<" degree fahrenheit"<<" = "<<(Degrees_C=(((temperature - 32) * 5)/9))<<" degree celsius";
else
    cout<<"incorrect information";
getch ();
return 0;
}
