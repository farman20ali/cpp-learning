#include <iostream>
#include <conio.h>
#include <cstring>

using namespace std;


int main()
{
	char name[20]="farman ";
	
	char last[20]="ali";
	cout<<"last "<<last<<endl;
	
	char var[20];
	strcpy(var,last);
	
	cout<<"VAR: "<<var<<endl;
	
	
	strcat(name,var);
	cout<<"After concatenating the value is: "<<name;
	
	int a=strlen(name);
	cout<<endl<<"lenght of string is: "<<a;

	cout<<"Comparing two strings: ";
	cout<<"var and last: "<<strcmp(var,last)<<endl;
	cout<<"name and var: "<<strcmp(name,var)<<endl;
	cout<<"last and name: "<<strcmp(last,name)<<endl;
	
	
	getch();
    return 0;
}
