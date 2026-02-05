/*Write a program in C++ that creates a Rectangle structure. Initialize two 
rectangles and find the third rectangle that encloses both the rectangles.  */
#include <iostream>
#include <conio.h>
#include <cmath>

using namespace std;

struct point{
	int x; int y;
};

struct rectangle
{point tl;point rb;};


int main()
{
	rectangle a={{4,1},{15,18}};
	rectangle b={{-2,-1},{8,7}};
	rectangle c;
	
	if (a.tl.x<b.tl.x)
	{
		c.tl.x=a.tl.x;
	}
	else
	{
		c.tl.x=b.tl.x;
	}
	
	if (a.tl.y<b.tl.y)
	{
		c.tl.y=a.tl.y;
	}
	else
	{
		c.tl.y=b.tl.y;
	}
	
	if (a.rb.x>b.rb.x)
	{
		c.rb.x=a.rb.x;
	}
	else
	{
		c.rb.x=b.rb.x;
	}
	
	if (a.rb.y>b.rb.y)
	{
		c.rb.y=a.rb.y;
	}
	else
	{
		c.rb.y=b.rb.y;
	}
	
	cout<<"Enclosing rectangle is "<<endl;
	cout<<"("<<c.tl.x<<","<<c.tl.y<<")"<<"("<<c.rb.x<<","<<c.rb.y<<")";
	getch();
	return 0;
}
