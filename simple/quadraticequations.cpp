#include <iostream>
#include <conio.h>
#include <cmath>
using namespace std;
int main()
{
int a,b,c,x1,x2;
        cout<<"enter first number.\n";
        cin>>a;
		cout<<"enter second number.\n";
		cin>>b;
		cout<<"enter third number.\n";
		cin>>c;
		x1=(((-b)+(sqrt((b*b)-(4*a*c))))/(2*a));
		x2=((-b)-(sqrt((b*b)-(4*a*c)))/(2*a));
	cout<<endl<<"the sum of given two number is:"<<x1<<"and"<<x2;
	getch();
	return 0;
}
