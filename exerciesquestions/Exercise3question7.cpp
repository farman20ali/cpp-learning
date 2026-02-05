#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
char customerType;
int shirts,Tshirts,dressPants,jeans,belts,ties;
int actualBill, totalBill;

cout<<" Welcome to Diners! ";
cout<<"Enter customer type Registered=R Normal=N : ";
cin>>customerType;
cout<<endl<<"Enter the number of shirts purchased: ";
cin>>shirts;
cout<<endl<<"Enter the number of Tshirts purchased: ";
cin>>Tshirts;
cout<<endl<<"Enter the number of dress pants purchased: ";
cin>>dressPants;
cout<<endl<<"Enter the number of jeans purchased: ";
cin>>jeans;
cout<<endl<<"Enter the number of belts purchased: ";
cin>>belts;
cout<<endl<<"Enter the number of ties purchased: ";
cin>>ties;
actualBill=(shirts*1750+Tshirts*1550+dressPants*2100+jeans*4500+ties*1100+belts*2150);

if(customerType=='R')
{
cout<<endl<<"customer type = Registered";
cout<<endl<<"actual rates = Rs. "<<actualBill;
totalBill=shirts*(1750-(1750*0.5))+Tshirts*(1550-(1550*0.5))+dressPants*(2100-(2100*0.4))+jeans*(4500-(4500*0.3))+belts*(2150-(2150*0.4))+ties*(1100-(1100*0.4));
cout<<endl<<"total bill after the discount = Rs. "<<totalBill;
}

else if(customerType=='N')
{
cout<<endl<<"customer type = Normal";
cout<<endl<<"actual rates = Rs. "<<actualBill;
totalBill=shirts*(1750-(1750*0.3))+Tshirts*(1550-(1550*0.3))+dressPants*(2100-(2100*0.2))+jeans*(4500-(4500*0.1))+belts*(2150-(2150*0.2))+ties*(1100-(1100*0.2));
cout<<endl<<"total bill after the discount = Rs. "<<totalBill;
}
getch ();
return 0;
}
