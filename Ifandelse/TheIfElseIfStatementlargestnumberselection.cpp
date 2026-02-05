#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
	int num1,num2,num3;
	cout<<"enter the first number: ";
	cin>>num1;
	cout<<"enter the second number: ";
	cin>>num2;
	cout<<"enter the third number: ";
	cin>>num3;
	
	if (num1>>num2 && num1>>num3)
		cout<<"Entered first number is largest "<<num1;
	else if (num2>>num1 && num2>>num3)
		cout<<"Entered second number is largest "<<num2;
	else
		cout<<"Entered third number is largest "<<num3;
		
	getch();
	return 0;
}
