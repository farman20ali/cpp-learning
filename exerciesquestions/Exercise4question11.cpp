#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    for(int j=1;j<=5;j++)
{
    unsigned long long factorial = 1;
    for(int i = 1; i <=j; ++i)
    {
        factorial *= i;
    }
        cout << "Factorial of " <<j<< " = " << factorial<<endl;
}
    getch ();
    return 0;
}
