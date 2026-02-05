#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int i,j;
for ( i=1;i<=5;i++)
{for(j=1;j<=i;j++)
    {
        cout<<j<<" ";
    }
for(j=1;j<=(5-i);j++)
   {
       cout<<"* ";
   }
cout<<endl;
}
	getch();
return 0;
}
