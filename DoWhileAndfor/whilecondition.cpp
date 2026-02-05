#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int num,sum=0;
cout<<"enter first number:\n";
cin>>num;
while ( num>=100 && num<=200)
{sum+=num;
cout<<"enter 2nd number:\n";
cin>>num;
}
cout<<"sum="<<sum;
	getch();
return 0;
}
