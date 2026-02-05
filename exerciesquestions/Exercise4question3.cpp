#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int sum=0;
for (int i=1;i<=5;i++)
{
sum += (10000-5*i);
}
cout<<"sum = "<<sum;
getch ();
return 0;
}
