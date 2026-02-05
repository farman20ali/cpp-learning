#include<iostream>
#include<conio.h>

using namespace std;
int main ()
{
  float radius,PI=3.142,diameter,circumference,area;
  cout<<"enter the radius of circle ";
  cin>>radius;
  diameter=radius/2;
  area=PI*radius*radius;
  circumference=2*PI*radius;
    cout<<endl<<"The diameter of circle is "<<diameter;
    cout<<endl<<"The circumference of circle is "<<circumference;
    cout<<endl<<"The area of circle is "<<area;
    getche();
    return 0;
    }














