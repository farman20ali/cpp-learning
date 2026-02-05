#include <iostream>
#include <conio.h>

using namespace std;

int myfunction(int a,int b)
{
	if (a>b)
	{
	return a;
	}
		
	else
	{
	return b;
	}
		
}

int main()
{
	int a,b;
	cout<<"Enter first num: ";
	cin>>a;
	cout<<endl<<"Enter second num: ";
	cin>>b;
	cout<<endl<<"Maximum number is "<<myfunction(a,b);
	getch();
    return 0;
}
