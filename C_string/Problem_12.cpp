/*Write  a  program  in  C++  that  inputs  text  from  the  user  and  counts  the 
occurrences of word “the” in it. */
#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
	string text;
	int occur=0;
	cout<<"Enter the text: "<<endl;
	getline(cin,text,'.');
	int i=text.find("the");
	while (i!=string::npos)
	{	
		cout<<"i inside loop : "<<i<<endl;
		occur++;
		i=text.find("the",i+1);
	}

	cout<<"i outside the while loop "<<i<<endl;
	cout<<" 'the' occur for "<<occur<<" times."<<endl;	
	getch();
	return 0;
}