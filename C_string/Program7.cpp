#include <iostream>
#include <conio.h>

using namespace std;


int main()
{
	string first,last,str,name;
	first="Farman";
	last="Ali";
	str=first+" "+last;
	cout<<"After concaneting: "<<str<<endl;
	name=str;
	cout<<"after copying name: "<<name<<endl;
	
	cout<<"accessing the characters: "<<endl;
	cout<<name[0];
	cout<<endl<<name[1];
	
	
	getch();
    return 0;
}
