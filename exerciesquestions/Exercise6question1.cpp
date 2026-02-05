#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
const int size=5;
int A[size]={5,0,2,6,2};
int B[size]={8,5,4,3,7};
for(int i=0;i<size;i++)
{
for(int j=1;j<=B[i];j++)
{cout<<A[i]<<" ";}
cout<<endl;

}
getch ();
return 0;
}
