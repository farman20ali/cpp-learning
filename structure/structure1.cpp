/*Write a program in C++ that creates structure TIME. Initialize two 
variables to store the starting and ending time of the race. The 
program should calculate the elapsed time in the third TIME 
variable and display it. */
#include <iostream>
#include <conio.h>
#include <cmath>

using namespace std;

struct time
{int h;int m; int s;};


int main()
{
	
	time a={11,54,12};
	time b={13,47,24};
	time c;
	
	int a_sec=a.h*3600+a.m*60+a.s;
	int b_sec=b.h*3600+b.m*60+b.s;
	int c_sec=b_sec-a_sec;
	
	c.h=floor(c_sec/3600);
	c_sec-=c.h*3600;
	c.m=floor(c_sec/60);
	c_sec-=c.m*60;
	c.s=c_sec;
	
	cout<<"elapsed time is: "<<endl;
	cout<<c.h<<" : "<<c.m<<" :  "<<c.s;
	
	getch();
	return 0;
}
