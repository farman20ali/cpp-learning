#include <iostream>
#include <conio.h>
using namespace std;
int main ()
	{
		int Num;
		int Nums[10];
		bool found = false;
		int index ;
		for(int i=0 ; i<10 ; i++)
		{cout<< "enter the item no "<<i+1<<" : ";
		cin>>Nums[i];
		cout<<endl;
	
		} 
		cout<<"inter an element to find inside the array : ";
		cin>>Num; 
		for(int i=0;i<10;i++){
			if (Nums[i] ==Num)
			{
				found = true; 
				index = i;
				break; 
			}
		}
		if (found)
		cout<<"item found at location : "<<index+1;
		else
		cout<<"item not found";
		getch ();
		return 0;
		
	
		
	}
