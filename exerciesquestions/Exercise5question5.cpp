#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int i,j,r;

for ( r=1;r<=5;r++)
{
for(i=1;i<=(5-r);i++)
    {cout<<"  ";}
for(j=1;j<=(2*r-1);j++)
    {cout<<j<<" ";}
cout<<endl;
}
	getch();
    return 0;
}
