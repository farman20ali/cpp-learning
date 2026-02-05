#include <iostream>
#include <conio.h>
using namespace std;
int main()
{	
	int find;
	int size=5;
	int myarray[size];
	for (int i=0; i<size;i++)
	{
		cout<<"enter element at index "<<i<<" ";
		cin>>myarray[i];
	}
		
	cout<<"Enter the number you want to find: ";
	cin>>find;
	
	for(int i=0;i<size;i++)
	{
		if (myarray[i]==find)
		{
			cout<<"found "<<myarray[i]<<" at index "<<i<<endl;
		}
	}
	
	getch();
    return 0;
}
