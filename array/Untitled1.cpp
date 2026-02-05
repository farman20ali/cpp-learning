#include <iostream>
#include <conio.h>
using namespace std;
int main ()
	{
		float temp[5];
		float sum=0.0,average=0.0;
		for( int i=0; i<5;i++)
			{
			cout<< "enter the tempeature "<<i+1<<" : ";
			cin>>temp[i];
			cout<<endl;
			} 
		for(int i=0;i<5;i++)
			{
			sum+=temp[i];
			}
			
		average=sum/5;
		cout<<endl<<"The average temperature is : "<<average;
		getch ();
		return 0;
	
		
	}
	
