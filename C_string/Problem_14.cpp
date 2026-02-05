/*Write a program in C++ that inputs text from the user and capitalized all 
the occurrences of word “Computer”. */
#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
	string text;
	int occur=0;
	cout<<"Enter the text: "<<endl;
	getline(cin,text,'.');
	
	int i=text.find("computer");
	while (i!=string::npos)
	{	
		text.replace(i,8,"COMPUTER");
		i=text.find("computer",i+1);
	}
	
	cout<<" after replacing:  "<<text<<endl;	
	getch();
	return 0;
}