#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int amount,remainingamount1,remainingamount2,remainingamount3,remainingamount4,remainingamount5;
int remainingamount6,remainingamount7,remainingamount8;
cout<<"Enter the amount: ";
cin>>amount;
cout<<endl<<"5000 rupees notes: "<<(amount/5000);
remainingamount1=amount%5000;
cout<<endl<<"1000 rupees notes: "<<(remainingamount1/1000);
remainingamount2=remainingamount1%1000;
cout<<endl<<"100 rupees notes: "<<(remainingamount2/100);
remainingamount3=remainingamount2%100;
cout<<endl<<"50 rupees notes: "<<(remainingamount3/50);
remainingamount4=remainingamount3%50;
cout<<endl<<"20 rupees notes: "<<(remainingamount4/20);
remainingamount5=remainingamount4%20;
cout<<endl<<"10 rupees notes: "<<(remainingamount5/10);
remainingamount6=remainingamount5%10;
cout<<endl<<"5 rupees coin: "<<(remainingamount6/5);
remainingamount7=remainingamount6%5;
cout<<endl<<"2 rupees coin: "<<(remainingamount7/2);
remainingamount8=remainingamount7%2;
cout<<endl<<"1 rupees coin: "<<(remainingamount8/1);
getch ();
return 0;
}
