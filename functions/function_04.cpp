#include <iostream>
#include <conio.h>

using namespace std;
/*this is declaration of function*/

void myfunction(string a)
{
	a+=" farman";
	cout<<a;
}

int main()
{
	
	string a="ali";
	myfunction(a);
	/*now printing a with using referencevaraiables */
	cout<<endl<<a;
	getch();
    return 0;
}
