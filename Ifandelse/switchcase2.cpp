#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
	int marks;
	cout<<"Enter the marks: ";
	cin>>marks;
	
	switch(marks)
	{
		case 0 ... 20:
			cout<<"Very bad";
			break;
		case 21 ... 40:
			cout<<"Not satisfactory";
			break;
		case 41 ... 60:
			cout<<"Slightly satisfactory";
			break;
		case 61 ... 80:
			cout<<"Satisfactory";
			break;
		case 81 ... 90:
			cout<<"Good";
			break;
		case 91:
		case 92:
		case 93:
		case 94:
		case 95:
			cout<<"Excellent";
			break;
		default:
			cout<<"you are topper. you got highest";
	}
	
	getch ();
	return 0;
}