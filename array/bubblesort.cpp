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

	for(int i=0;i<size;i++)
	{	int temp;
		for (int j=i;j<size;j++)
		{
			if (myarray[i]>myarray[j])
			{
				temp=myarray[i];
				myarray[i]=myarray[j];
				myarray[j]=temp;
			}
		}
	}
	cout<<"after sorting our array is: ";
	for (int k=0;k<size;k++)
	{
		cout<<myarray[k]<<" ";
	}
	
	getch();
	return 0;
	
}
