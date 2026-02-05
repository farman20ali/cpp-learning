#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
 float radius,rounds,distance,circumference;
 const float PI=3.142;
 cout<<"The radius of ground in meters is ";
 cin>>radius;
 cout<<endl<<"The number of rounds person completes are ";
 cin>>rounds;
 circumference=2*PI*radius;
 distance=rounds*circumference;
 cout<<endl<<"the amount of distance travelled by the person in meters is "<<distance;
 getch ();
 return 0;
}
