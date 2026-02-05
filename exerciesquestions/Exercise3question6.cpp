#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
char customerType;
int unitsBurnt,domestic,commercial;

cout<<"Enter the customer type domestic=D comercial=C : ";
cin>>customerType;
cout<<"Enter the units burnt : ";
cin>>unitsBurnt;

if(customerType=='D')
{
cout<<"customer type = Domestic\n";
cout<<"You have burnt "<<unitsBurnt<<" number of units."<<endl;
if (unitsBurnt<=150)
cout<<"you are charged with Rs: " <<(5*unitsBurnt)<<endl;
else if (unitsBurnt>150)
cout<<"you are charged with Rs: "<<(8*unitsBurnt)<<endl;
}

else if(customerType=='C')
{
cout<<"customer type = Commercial\n";
cout<<"You have burnt "<<unitsBurnt<<" number of units."<<endl;
if (unitsBurnt<=150)
cout<<"you are charged with Rs: " <<(8*unitsBurnt)<<endl;
else if (unitsBurnt>150)
cout<<"you are charged with Rs: "<<(15*unitsBurnt)<<endl;
}

getch ();
return 0;
}
