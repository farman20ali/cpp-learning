#include <iostream>
#include <conio.h>

using namespace std;

/*this is declaration of void function*/
void myfunction(string& a)
{
	a+=" farman";
	cout<<a;
}

int main()
{
	
	string a="ali";
	myfunction(a);
	/*now printing a with using value */
	cout<<endl<<a;
	getch();
    return 0;
}
