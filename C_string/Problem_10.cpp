/*Write a program in C++ that inputs text from the user and converts all the 
uppercase letter in to lowercase and lowercase letters in to uppercase 
letters. */
#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
	char text[100];
	cout<<"Enter the text: "<<endl;
	cin.get(text,100,'\n');
	int a=strlen(text);
	for (int i=0;i<a;i++)
	{
		if (isalpha(text[i]))
		{
			if (islower(text[i]))
			{
				text[i]	= toupper(text[i]);
			}
			else
			{
				text[i]	= tolower(text[i]);
			}
		}
	}
	cout<<"After conversion: "<<text;
}