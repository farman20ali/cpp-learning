#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int num;
cout<<"enter the num\n";
cin>>num;
if(num>0)
	{

	if ((num%2)!=0)
	cout<<"Positive odd";
	else
	cout<<"positive even";
	}
getch ();
return 0;
}
