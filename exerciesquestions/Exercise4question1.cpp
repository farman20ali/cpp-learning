#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int sum=0;
for(int i=1;i<=10;i++)
{
sum+=(2*i-1)*3;
}
cout<<"The sum of first ten odd numbers multiple of three is : "<<sum;
getch ();
return 0;
}
