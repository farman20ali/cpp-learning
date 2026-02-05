#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int num1,num2;
cout<<"starting range of number: ";
cin>>num1;
cout<<"ending ending of number: ";
cin>>num2;
for (int i=num1;i<=num2;i++)
{
if(i%5==0)
{
cout<<i<<endl;
}
}
getch ();
return 0;
}
