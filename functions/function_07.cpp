#include <iostream>
#include <conio.h>

using namespace std;

int calculate(int a,int b,char c)
{
	int ans;
	switch (c)
	{
		case '/':
			ans=a/b;
			break;
		case '+':
			ans=a+b;
			break;
		case '-':
			ans=a-b;
			break;
		case '*':
			ans=a*b;
			break;
	}
	return ans;
}

int main()
{
	int a,b;
	char operation;
	cout<<"Enter a: ";
	cin>>a;
	cout<<"Enter b: ";
	cin>>b;
	cout<<"Enter the operation */+- ";
	cin>>operation;
	cout<<a<<operation<<b<<" = ";
	cout<<calculate(a,b,operation)<<endl;
	
	getch();
    return 0;
}
