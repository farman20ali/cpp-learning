#include<iostream>
#include <conio.h>
using namespace  std;

int main()
{
	float height,base,area;
	cout<<"Enter the height: ";
	cin>>height;
	cout<<"Enter the base: ";
	cin>>base;
	area=(height*base)/2;
	cout<<"Area of triangle: "<<area;
	getch();
	return 0;
}