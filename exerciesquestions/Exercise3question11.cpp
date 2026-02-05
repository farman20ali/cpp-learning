#include<iostream>
#include <conio.h>
using namespace std;
int main()
{
int numOfCookies,leftBoxes,leftCookies,box,container;

cout<<"enter the number of cookies: ";
cin>>numOfCookies;
box=numOfCookies/24;
cout<<endl<<"the number of boxes needed to hold the cookies: "<<box;
leftCookies=numOfCookies%box;
cout<<endl<<"leftover cookies = "<<leftCookies;
container=box/75;
cout<<endl<<"the number of container needed to store the boxes: "<<container;
leftBoxes=box%container;
cout<<endl<<"leftover boxes =" <<leftBoxes;

getch ();
return 0;
}
