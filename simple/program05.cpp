#include<iostream>
#include <conio.h>

using namespace  std;

int main()
{
	int a=5,b=8,c=-8;
	
	cout<<"first "<<a<<" then a++ "<<a++<<" after "<<a<<endl;
	cout<<"first "<<a<<" then ++a "<<++a<<" after "<<a<<endl;
	cout<<"first "<<b<<" then b-- "<<b--<<" after "<<b<<endl;
	cout<<"first "<<b<<" then --b "<<--b<<" after "<<b<<endl;
	cout<<"first "<<c<<" then c-- "<<c--<<" after "<<c<<endl;
	
	getch();
	return 0;
}
