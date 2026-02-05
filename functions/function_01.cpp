#include <iostream>
#include <conio.h>

using namespace std;
/*this is declaration of function*/

int myfunction(int& a)
{
	a+=100;
	return a;
}

int main()
{
	
	int a=10;
	cout<<myfunction(a)<<endl;
	/*now printing a with using referencevaraiables */
	cout<<a;
	getch();
    return 0;
}
