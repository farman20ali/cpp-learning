#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
const int col=3;
const int row=3;
int A[row][col]={{1,2,3},{4,5,6},{7,8,9}};
int B[row][col]={{3,1,9},{7,8,0},{5,3,6}};
int BT[row][col];
int C[row][col];
int CT[row][col];

for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
BT[i][j]=B[j][i];
}

for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
C[i][j]=A[i][j]+BT[i][j];
}

for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
CT[i][j]=C[j][i];
}

for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
{cout<<CT[i][j]<<" ";}
cout<<endl;
}
getch ();
return 0;
}
