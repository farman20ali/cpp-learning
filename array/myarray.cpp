#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
	int sum=0;
	const int size=4;
	float average=0.0;
	
	int myarray[size];
	for (int i=0; i<size;i++)
	{
		cout<<"Enter value at "<<i<<" ";
		cin>>myarray[i];
		sum+=myarray[i];
	}
	average=(sum/size);
	cout<<"sum is "<<sum<<endl;
	cout<<"size is "<<size<<endl;
	cout<<"average: "<<average<<endl;
	getch();
    return 0;
}