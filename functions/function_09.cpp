#include <iostream>
#include <conio.h>

using namespace std;

const int size=5;

void max(int arr[])
{
	int maximum;
	maximum=arr[0];
	for (int i=1;i<5;i++)
	{
		if (arr[i]>maximum)
		{
			maximum=arr[i];
		}
			
			
	}
	cout<<maximum<<endl;
}

void min(int arr[])
{
	int minimum;
	minimum=arr[0];
	for (int i=1;i<5;i++)
	{	
		if (arr[i]<minimum)
		{
			minimum=arr[i];
		}
			

	}
	cout<<minimum<<endl;
}

int main()
{
	int arr[]={2,3,44,21,1};
	cout<<"maximum value is ";
	max(arr);
	cout<<endl<<"minimum value is ";
	min(arr);
	
	getch();
    return 0;
}
