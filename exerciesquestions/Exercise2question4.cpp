#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int num1,num2;
cout<<"Enter first number: ";
cin>>num1;
cout<<"Enter Second number: ";
cin>>num2;
num1=num1+num2;
num2=num1-num2;
num1=num1-num2;
cout<<"Numbers after swapping: \n";
cout<<"num1= "<<num1<<endl;
cout<<"num2= "<<num2<<endl;
getch ();
return 0;
}
