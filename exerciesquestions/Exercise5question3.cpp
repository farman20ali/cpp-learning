#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int i,j;
for ( i=1;i<=5;i++)
{for(j=1;j<=(6-i);j++)
{cout<<i<<" ";
}
cout<<endl;
}
	getch();
return 0;
}
