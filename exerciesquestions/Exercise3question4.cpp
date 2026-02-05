#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
char ch;
cout<<"Enter any charachter; ";
cin>>ch;
switch(ch)
{
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
    cout<<"Entered character is a vowel"<<endl;
default:
    cout<<"Entered character is a consonant"<<endl;
}
getch ();
return 0;
}
