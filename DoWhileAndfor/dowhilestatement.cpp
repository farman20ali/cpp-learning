#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
char ch;
int num=0;
do
{
cout<<"enter any character other than Q:";
ch=getche();
cout<<endl;
num++;
}
while(ch!='Q'&&ch!='q');
cout<<"Number of charaters entered="<<num;
	getch();
return 0;
}     
