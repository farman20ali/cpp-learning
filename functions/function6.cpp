#include <iostream>
#include <conio.h>

using namespace std;

int myfunction(int& a,int& b)
{
	int temp;
	temp=a;
	a=b;
	b=temp;
	return a,b;		
}

int main()
{
	int a,b;
	cout<<"Enter a: ";
	cin>>a;
	cout<<endl<<"Enter b: ";
	cin>>b;
	myfunction(a,b);
	cout<<endl<<"swapping take place..."<<endl<<endl;
	cout<<"a: "<<a<<endl<<"b: "<<b;
	getch();
    return 0;
}
