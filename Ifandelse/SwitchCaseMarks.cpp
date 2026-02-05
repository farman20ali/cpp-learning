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
		case 0:
			cout<<"Very bad";
			break;
		case 1:
			cout<<"Not satisfactory";
			break;
		case 2:
			cout<<"Slightly satisfactory";
			break;
		case 3:
			cout<<"Satisfactory";
			break;
		case 4:
			cout<<"Good";
			break;
		case 5:
			cout<<"Excellent";
			break;
	}
	
	getch ();
	return 0;
}
