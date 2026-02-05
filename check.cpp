#include <iostream>
#include <conio.h>

using namespace std;
/*this is declaration of function*/

int myfunction(int a)
{
	a+=100;
	return a;
}

int main()
{
	
	int a=11;
	cout<<myfunction(a)<<endl;
	/*now printing a with using value as parameter */
	cout<<a;
	getch();
    return 0;
}
