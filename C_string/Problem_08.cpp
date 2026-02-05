#include <iostream>
#include <conio.h>

using namespace std;


int main()
{
	string first,str,name;

	cout<<"Enter your first name:  ";
	cin>>first;
	cout<<endl<<first<<endl;
	
	cout<<"enter your full name: ";
	getline(cin,name);
	cout<<endl<<name<<endl;
	
	cout<<"enter the lines: ";
	getline(cin,str,'\n');
	cout<<endl<<str;
	getch();
    return 0;
}
