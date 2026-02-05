#include <iostream>
#include <conio.h>

using namespace std;

void calculate(float a,char b)
{
	float ans;
	switch (b)
	{
		case 'c':
		case 'C':
			ans=(a-32)/1.8;
			cout<<"Temperature in centigrade is "<<ans;
			break;
		case 'f':
		case 'F':
			ans=(a*1.8)+32;
			cout<<"Temperature in farhanhite is "<<ans;
			break;
	}
}

int main()
{
	float a;
	char operation;
	cout<<"Enter temperature: ";
	cin>>a;
	cout<<"Type c to convert in centigrade and f for farhanhite: ";
	cin>>operation;
	
	calculate(a,operation);
	
	getch();
    return 0;
}
