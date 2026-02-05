#include <iostream>
#include <conio.h>
using namespace std;
int main ()
	{
		const int SIZE = 10;
		int nums[SIZE] = {10,98,32,-8,-41,58,74,82.97,12};
		for ( int i=0; i<SIZE; i++)
		{
			for ( int j=0 ; j<SIZE-1-i; j++)
			{
			if (nums[j]>nums[j+1])
			{
			int temp = nums[j];
			nums[j] = nums[j+1];
			nums[j+1] = temp;
		}
	}
}
for (int k=0; k<SIZE; k++)
{
	cout<<nums [k]<<" "<<endl;
}
	getch ();
	return 0;
		
		
	
		
	}
