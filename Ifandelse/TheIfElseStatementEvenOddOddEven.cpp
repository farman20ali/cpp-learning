#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int num;
cout<<"enter the any number\n";
cin>>num;
if(num%2==0)
cout<<(num+1);
else
cout<<endl<<"entered num is odd\n"<<(num*2);
	getch();
return 0;
}
