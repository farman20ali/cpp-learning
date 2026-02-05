#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int num1,num2,sum=0;
cout<<" the first integer read specifies the number of values remaining to be entered ";
cin>>num1;
for (int i=1;i<=num1;i++)
{
cin>>num2;
sum+=num2;
}
cout<<"sum = "<<sum;
getch ();
return 0;
}
