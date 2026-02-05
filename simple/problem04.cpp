#include<iostream>
#include <conio.h>

using namespace  std;

int main()
{
	
	string myname;
	cout<<"Enter your full name: "<<endl;
	//this is comment
	/* this is another comment*/
	//so to get the spaces in string we use getline parameter
	getline(cin,myname);
	cout<<"my name is "<<myname;
	getch();
	return 0;
}




